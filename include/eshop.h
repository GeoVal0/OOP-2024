#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
#include <map>
#include "admin.h"
#include "user.h"
#include "products.h"

using namespace std;

class Eshop{        //login
    User* current_user = nullptr;
    vector<User*> users;
    vector<Product*> products;
    public:
        Eshop() = default;
        ~Eshop(){
            for (auto user: users)
                delete user;
            for (auto product: products)
                delete product;
        }
    
void initialize(const string &user_file, const string &product_file, const string &category_file) {
    // Φόρτωση χρηστών
    ifstream usersFile(user_file);
    if (!usersFile.is_open()) {
        cerr << "Error: Could not open user file.\n";
        return;
    }

    string line;
    while (getline(usersFile, line)) {
        stringstream ss(line);
        string username, password, isAdminStr;
        getline(ss, username, ',');
        getline(ss, password, ',');
        getline(ss, isAdminStr, ',');

        bool isAdmin = (isAdminStr == "1");
        if (isAdmin) {
            this->users.push_back(new Admin(username, password, isAdmin));
            cout << "Loaded Admin: " << username << endl;
        } else {
            this->users.push_back(new User(username, password, isAdmin));
            cout << "Loaded User: " << username << endl;
        }
    }
    usersFile.close();

    // ΦΟΡΤΩΣΗ ΠΡΟΙΟΝΤΩΝ
    ifstream productsFile(product_file);
    if (!productsFile.is_open()) {
        cerr << "Error: Could not open product file.\n";
        return;
    }

    string line2;
    while (getline(productsFile, line2)) {
        stringstream ss(line2); 
        string name, description, category, subcategory, kg_or_unit;
        float price, quantity;
        // Διαβάζουμε τις τιμές από τη γραμμή
        getline(ss, name, '@');
        getline(ss, description, '@');
        getline(ss, category, '@');
        getline(ss, subcategory, '@');
        // ss >> price;
        // ss.ignore(1, '@'); // Αγνοούμε το '@' μετά την τιμή
        string priceStr;
        getline(ss, priceStr, '@');
        price = stof(priceStr); // Μετατροπή από string σε float


        getline(ss, kg_or_unit, '@');
        // ss >> quantity;
        string quantitystr;
        getline(ss, quantitystr, '@');
        quantity = stof(quantitystr);
        

        // Debug: Επαλήθευση των τιμών
        cout << "Reading Product: " << name << ", " << description << ", " << category << ", "
             << subcategory << ", " << price << ", " << kg_or_unit << ", " << quantity << endl;

        // Δημιουργία και προσθήκη του προϊόντος
        this->products.push_back(new Product(name, description, category, subcategory, price, kg_or_unit, quantity));
        cout << "Loaded Product: " << name << " (" << category << " - " << subcategory << ")\n";
    }
    productsFile.close();

    
    // Χάρτης για την αποθήκευση κατηγοριών και υποκατηγοριών
    map<string, vector<string>> categories;

    // Φόρτωση κατηγοριών
    ifstream categoryFile(category_file);
    if (!categoryFile.is_open()) {
        cerr << "Error: Could not open category file.\n";
        return;
    }

    string line3;
    while (getline(categoryFile, line3)) {
        size_t openParen = line3.find('(');
        size_t closeParen = line3.find(')');

        if (openParen ==  string::npos || closeParen ==  string::npos) {
            cerr << "Error: Invalid category format in line: " << line3 << endl;
            continue;
        }

        // Εξαγωγή κατηγορίας και υποκατηγοριών
        string category = line3.substr(0, openParen - 1); // Αφαίρεση κενού πριν την παρένθεση
        string subcategoriesStr = line3.substr(openParen + 1, closeParen - openParen - 1); // Υποκατηγορίες

        vector< string> subcategories;
        stringstream ss(subcategoriesStr);
        string subcategory;
        while (getline(ss, subcategory, '@')) {
            subcategories.push_back(subcategory); // Προσθήκη κάθε υποκατηγορίας στη λίστα
        }

        // Αποθήκευση κατηγορίας και υποκατηγοριών
        categories[category] = subcategories;
        cout << "Loaded Category: " << category << " with subcategories: ";
        for (const auto &sub : subcategories) {
            cout << sub << " ";
        }
        cout << endl;
    }
    categoryFile.close();

}

void add_user(const string &name, const string &password, const string &isAdmin) {
    bool type;
    if (isAdmin == "Y") {
        type = 1; // Διαχειριστής
    } else if (isAdmin == "N") {
        type = 0; // Πελάτης
    } else {
        cout << "Invalid input for admin status.\n";
        return;
    }

    // Δημιουργία νέου χρήστη
    User* new_user = new User(name, password, type);

    // Προσθήκη του χρήστη στο vector των χρηστών
    users.push_back(new_user);

    // Εμφάνιση όλων των χρηστών για επιβεβαίωση
    cout << "Current users:\n";
    for (const auto& user : users) {
        cout << user->get_name() << ", " << user->get_password() << ", " << (user->get_type() ? "Admin" : "Customer") << endl;
    }

    // Ονομασία του αρχείου που θα χρησιμοποιήσουμε
    string filename = "../files/users.txt";

    // Άνοιγμα του αρχείου users.txt σε append mode
    ofstream file(filename, ios::app); // Άνοιγμα αρχείου για προσθήκη (append)
    if (!file.is_open()) {
        cerr << "Error: Could not open users file for writing.\n";
        return;
    }

    // Προσθήκη του νέου χρήστη στο αρχείο με κόμμα ως διαχωριστικό
    file << new_user->get_name() << "," << new_user->get_password() << "," << (new_user->get_type() ? "1" : "0") << endl;

    // Κλείσιμο του αρχείου
    file.close();

    // Επιβεβαίωση ότι ο χρήστης προστέθηκε
    cout << "User added successfully.\n";
}

// void add_product(const string &name, const string &description, const string &category, const string &subcategory, float price, const string &kg_or_unit, float quantity){
//             // int id = products.size() + 1;
//     products.push_back(new Product(name, description, category, subcategory, price, kg_or_unit, quantity));
// }

// void add_product(const string &name, const string &description, const string &category, 
//                  const string &subcategory, float price, const string &kg_or_unit, float quantity) {
//     // Δημιουργία νέου προϊόντος
//     Product* new_product = new Product(name, description, category, subcategory, price, kg_or_unit, quantity);

//     // Προσθήκη του προϊόντος στο vector των προϊόντων
//     products.push_back(new_product);

//     // Εμφάνιση όλων των προϊόντων για επιβεβαίωση
//     cout << "Current products:\n";
//     for (const auto& product : products) {
//         cout << product->get_name() << " ,  " 
//              << product->get_description() << " ,  " 
//              << product->get_category() << " ,  " 
//              << product->get_subcategory() << " ,  " 
//              << product->get_price() << " ,  " 
//              << product->get_kg_or_unit() << " ,  " 
//              << product->get_quantity() << endl;
//     }

//     // Ονομασία του αρχείου που θα χρησιμοποιήσουμε
//     string filename = "../files/products.txt";

//     // Άνοιγμα του αρχείου products.txt σε append mode
//     ofstream file(filename, ios::app); // Άνοιγμα αρχείου για προσθήκη (append)
//     if (!file.is_open()) {
//         cerr << "Error: Could not open products file for writing.\n";
//         return;
//     }

//     // Προσθήκη του νέου προϊόντος στο αρχείο
//     file << name << " "
//          << description << " "
//          << category << " "  
//          << subcategory << " "  
//          << price << " "
//          << kg_or_unit << " "
//          << quantity << endl;

//     // Κλείσιμο του αρχείου
//     file.close();

//     // Επιβεβαίωση ότι το προϊόν προστέθηκε
//     cout << "Product added successfully.\n";
// }

       
User* login(const string &name, const string &password) {
    cout << "Number of users loaded: " << users.size() << endl; // Διαγνωστικό μήνυμα
    for (auto user : users) {
                // cout << "Checking user: " << user->get_name() << " with password: " << user->get_password() << endl;
        if (user->get_name() == name && user->get_password() == password) {
            current_user = user;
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


void search_product(const string &title) {
    cout << "Number of products loaded: " << products.size() << endl;
    cout << "Search results for: " << title << endl;

    bool found = false; // Flag για να ξέρουμε αν βρέθηκε προϊόν

    for (const auto &product : products) {
        // Έλεγχος αν το όνομα περιέχει τον τίτλο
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

void register_user(const string &username, const string &password, bool isAdmin){
    
}


};