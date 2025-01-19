#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
#include <algorithm>
#include <map>
#include "admin.h"
#include "user.h"
#include "products.h"

using namespace std;

class Eshop{
    User* current_user = nullptr;
    vector<User*> users;                    //vector χρηστών
    vector<Product*> products;              //vector προιοντων
    vector<pair<Product*, float>> cart;     //vector προιόντων με τιμές
    
    public:
        Eshop() = default;
        ~Eshop(){
            for (const auto &user: users)
                delete user;
            for (const auto &product: products)
                delete product;
        }
 

void initialize(int argc, char* argv[]) {
    if (argc < 4) {
        cerr << "Error: Not enough arguments provided. Usage: program <user_file> <product_file> <category_file>\n";
        return;
    }

    string user_file = argv[3];
    string product_file = argv[2];
    string category_file = argv[1];

    ifstream usersFile(user_file);                      // φόρτωση χρηστών
    if (!usersFile.is_open()) {
        cerr << "Error: Could not open user file.\n";
        return;
    }

    string line;
    while (getline(usersFile, line)) {              // διάβασμα στοιχείων χρηστών από το αρχείο
        stringstream ss(line);
        string username, password, isAdminStr;
        getline(ss, username, ',');
        getline(ss, password, ',');
        getline(ss, isAdminStr, ',');

        bool isAdmin = (isAdminStr == "1");
        if (isAdmin) {
            this->users.push_back(new Admin(username, password, isAdmin));
        } else {
            this->users.push_back(new User(username, password, isAdmin));
        }
    }
    usersFile.close();

    ifstream productsFile(product_file);    // φόρτωση προιόντων
    if (!productsFile.is_open()) {
        cerr << "Error: Could not open product file.\n";
        return;
    }

    string line2;
    while (getline(productsFile, line2)) {              // διάβασμα στοιχείων προιόντων από το αρχείο
        stringstream ss(line2); 
        string name, description, category, subcategory, kg_or_unit;
        float price, quantity;
        getline(ss, name, '@');
        getline(ss, description, '@');
        getline(ss, category, '@');
        getline(ss, subcategory, '@');
        string priceStr;
        getline(ss, priceStr, '@');
        price = stof(priceStr);

        getline(ss, kg_or_unit, '@');
        string quantitystr;
        getline(ss, quantitystr, '@');
        quantity = stof(quantitystr);

        this->products.push_back(new Product(name, description, category, subcategory, price, kg_or_unit, quantity));
    }
    productsFile.close();

    map<string, vector<string>> categories;

    ifstream categoryFile(category_file);                   // φόρτωση κατηγοριών
    if (!categoryFile.is_open()) {
        cerr << "Error: Could not open category file.\n";
        return;
    }

    string line3;                                           // διάβασμα κατηγοριών από το αρχείο
    while (getline(categoryFile, line3)) {
        size_t openpar = line3.find('(');
        size_t closepar = line3.find(')');

        if (openpar == string::npos || closepar == string::npos) {
            cerr << "Error: Invalid category format in line: " << line3 << endl;
            continue;
        }

        string category = line3.substr(0, openpar - 1);
        string subcategoriesStr = line3.substr(openpar + 1, closepar - openpar - 1);

        vector<string> subcategories;
        stringstream ss(subcategoriesStr);
        string subcategory;
        while (getline(ss, subcategory, '@')) {
            subcategories.push_back(subcategory);       //προσθήκη κάθε υποκατηγορρίας στο vector
        }

        categories[category] = subcategories;
    }
    categoryFile.close();
}

void add_user(const string &name, const string &password, const string &isAdmin) {
    bool type;
    if (isAdmin == "Y") {                                   //προσθήκη νέου χρήστη
        type = 1;
    } 
    else if (isAdmin == "N") {
        type = 0;
    } 
    else {
        cout << "Invalid input for admin status.\n";
        return;
    }

    User* new_user = new User(name, password, type);        //δημιουργία νέου χρήστη

    users.push_back(new_user);                              //προσθήκη του χρήστη στο vector των χρηστών
    string filename = "files/users.txt";
    
    ofstream file(filename, ios::app);                      //άνοιγμα αρχείου για προσθήκη στο τέλος
    if (!file.is_open()) {
        cerr << "Error: Could not open users file for writing.\n";
        return;
    }

    file.close();   //κλείσιμο του αρχείου
    cout << "User added successfully.\n";
}

void add_product(const string &name, const string &description, const string &category, const string &subcategory, float price, const string &kg_or_unit, float quantity){
    Product* new_product = new Product(name, description, category, subcategory, price, kg_or_unit, quantity);  //δημιουργία νέου προϊόντος

    products.push_back(new_product);            //προσθήκη του προϊόντος στο vector των προϊόντων

    string filename = "files/products.txt";
    ofstream file(filename, ios::app);          //άνοιγμα αρχείου για προσθήκη στο τέλος
    if (!file.is_open()) {
        cerr << "Error: Could not open products file for writing.\n";
        return;
    }

    file << "\n" ;                              // εγγραφή στο αρχείο με διαχωριστικά @
    file << name << " @ "
         << description << " @ "
         << category << " @ "
         << subcategory << " @ "
         << price << " @ "
         << kg_or_unit << " @ "
         << quantity;

    file.close();
    cout << "Product added successfully.\n";
}

       
User* login(const string &name, const string &password) {
    for (auto user : users) {
        if (user->get_name() == name && user->get_password() == password) {
            cout << "Welcome, " << (user->get_type() ? "Admin " : "") << name << "!" << endl;
            return user;
        }
    }
    cout << "Invalid username or password\n";
    return nullptr;
}


void logout(){
    if (current_user){
        cout << "Goodbye " << current_user->get_name() << endl;
        current_user = nullptr;
    }
    else{
        cout << "No user is logged in" << endl;
        }
}


void search_product(const string &title) {                  //αναζήτηση προιόντος
    cout << "Search results for: " << title << endl;

    bool found = false; 

    for (const auto &product : products) {
        if (product->get_name().find(title) != string::npos) {
            cout << "Found matching product: ";
            product->view_info();
            found = true;
        }
    }

    if (!found) {
        cout << "No matching products found.\n";
    }
}

string trim(const std::string &str) {                   // συνάρτηση για περικοπή περιττών κενών στις εγγραφές
    size_t first = str.find_first_not_of(' ');
    if (first == std::string::npos) return "";
    size_t last = str.find_last_not_of(' ');
    return str.substr(first, (last - first + 1));
}


void edit_product(const string &name, const string &new_name, const string &new_description, const string &new_category, const string &new_subcategory, const float new_price, const int new_quantity) {
    bool product_found = false;

    for (auto &product : products) {
        if (product->get_name().find(name) != string::npos) {       // ενημερώνουμε μόνο το στοιχείο που αλλάζει
            if (!new_name.empty()) {
                product->change_name(trim(new_name));
            }
            if (!new_description.empty()) {
                product->change_description(trim(new_description));
            }
            if (!new_category.empty()) {
                product->change_category(trim(new_category));
            }
            if (!new_subcategory.empty()) {
                product->change_subcategory(trim(new_subcategory));
            }
            if (new_price != product->get_price()) {
                product->change_price(new_price);
            }
            if (new_quantity != product->get_quantity()) {
                product->change_quantity(new_quantity);
            }
            cout << "Product edited successfully\n";
            product_found = true;
            break;
        }
    }

    if (!product_found) {
        cout << "Product not found\n";
        return;
    }

    ofstream file("files/products.txt");                        // ξαναγράφουμε τα προιόντα στο αρχείο
    if (!file.is_open()) {
        cerr << "Error: Could not open products file for writing.\n";
        return;
    }
    for (const auto &product : products) {
    file << trim(product->get_name()) << " @ "
         << trim(product->get_description()) << " @ "
         << trim(product->get_category()) << " @ "
         << trim(product->get_subcategory()) << " @ "
         << std::fixed << std::setprecision(2) << product->get_price() << " @ "
         << trim(product->get_kg_or_unit()) << " @ "
         << product->get_quantity() << endl;
    }
    file.close();
}


void remove_product(const string &name) {
    auto it = std::find_if(products.begin(), products.end(), [&](const Product* product) {
        return product->get_name().find(name) != string::npos;
    });

    if (it == products.end()) {
        cout << "Product not found in the list.\n";
        return;
    }

    products.erase(it);                             //διαγραφή του προϊόντος από το vector
    cout << "Product removed from the list.\n";

    ofstream file("files/products.txt");            // ξαναγράφουμε τα προιόντα στο αρχείο
    if (!file.is_open()) {
        cerr << "Error: Could not open products file for writing.\n";
        return;
    }

    for (const auto &product : products) {
    file << trim(product->get_name()) << " @ "
         << trim(product->get_description()) << " @ "
         << trim(product->get_category()) << " @ "
         << trim(product->get_subcategory()) << " @ "
         << std::fixed << std::setprecision(2) << product->get_price() << " @ "
         << trim(product->get_kg_or_unit()) << " @ "
         << product->get_quantity() << endl;
    }

    file.close();
}


///////////// ΣΥΝΑΡΤΗΣΕΙΣ USER //////////////


void view_cart() {                              //εκτύπωση καλαθιού
    float total = 0.0;
    cout << "---CART START---" << endl;
    for (const auto &item : cart) {
        cout << item.second << " " << item.first->get_name() 
             << " - Total: " << item.second * item.first->get_price() << endl;
    }
    cout << "---CART END---" << endl;
    cout << "Total Cost: " << total << endl;
}


void add_to_cart(const string &product_name, int quantity) {
    for (auto &product : products) {
        if (product->get_name().find(product_name) != string::npos) {
            if (product->get_quantity() >= quantity) {
                product->change_quantity(product->get_quantity() - quantity);

                cart.push_back({product, quantity});                // προσθήκη προιόντος στο καλάθι
                cout << "Product '" << product->get_name() << "' with quantity " << quantity << " added to cart successfully.\n";
            } else {
                cout << "Insufficient quantity for product '" << product->get_name() << "'. Available: " << product->get_quantity() << ".\n";
            }
            return;
        }
    }
    cout << "Product '" << product_name << "' not found.\n";
}


void remove_from_cart(const string &product_name) {
    for (auto it = cart.begin(); it != cart.end(); ++it) {
        if (it->first->get_name().find(product_name) != string::npos) {
            cout << "Removing product: " << it->first->get_name() << " with quantity: " << it->second << endl;
            cart.erase(it);                     //διαγρaφη προιόντος από το καλάθι
            return;
        }
    }

    cout << "Product '" << product_name << "' not found in the cart.\n";
}


void update_product(const string &product_name, int quantity){              // ανανεωση ποσοτητας προιοντος στο καλαθι
    for (auto &item : cart) {
        if (item.first->get_name().find(product_name) != string::npos) {
            if (item.first->get_quantity() >= quantity) {
                item.second = quantity;
                cout << "Quantity of product '" << product_name << "' updated to " << quantity << ".\n";
                return;
            } 
            else {
                cout << "Insufficient stock for product '" << product_name << "'. Available: " 
                     << item.first->get_quantity() << ".\n";
                return;
            }
        }
    }

    cout << "Product '" << product_name << "' not found in the cart.\n";
}


void complete_order(const string &username) {                   // ολοκλ΄ηρωση παραγγελίας και εγγραφή στο αρχείο με το ιστορικό
    if (cart.empty()) {
        cout << "Your cart is empty. Add products before checking out.\n";
        return;
    }

    string history_filename = "files/order_history/" + username + "_history.txt";
    ofstream history_file(history_filename, ios::app);
    if (!history_file) {
        cerr << "Error: Could not open history file.\n";
        return;
    }

    ifstream history_input(history_filename);
    string line;
    int last_cart_number = 0;

    while (getline(history_input, line)) {
        if (line.find("---CART") != string::npos) {         // σωστή αρίθμηση καλαθιού στο ιστορικό
            size_t start = line.find("CART ") + 5;
            size_t end = line.find(" START");
            last_cart_number = stoi(line.substr(start, end - start));
        }
    }
    history_input.close();

    int current_cart_number = last_cart_number + 1;

    float total_cost = 0.0;

    history_file << "\n\n";
    history_file << "---CART " << current_cart_number << " START---\n";
    for (const auto &item : cart) {
        auto product = item.first;
        float quantity = item.second;

        history_file << quantity << " " << product->get_name() << "\n";

        total_cost += quantity * product->get_price();
    }
    history_file << "---CART " << current_cart_number << " END---\n";
    history_file << "Total Cost: " << total_cost;

    cout << "Order placed successfully. Total Cost: " << total_cost << "\n";

    cart.clear();
    history_file.close();
}

void order_history(const string &name){                     // εμφάνιση ιστορικού κάθε πελάτη
    string history_filename = "files/order_history/" + name + "_history.txt";
    ifstream history_file(history_filename);

    if (!history_file) {
        cerr << "No order history found for user: " << name << "\n";
        return;
    }

    string line;
    while (getline(history_file, line)) {
        cout << line << "\n";
    }

    history_file.close();
}
};
