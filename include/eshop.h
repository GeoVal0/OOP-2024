#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
<<<<<<< HEAD
=======
#include <algorithm>
>>>>>>> c4d24e0 (new features)
#include <map>
#include "admin.h"
#include "user.h"
#include "products.h"

using namespace std;

class Eshop{        //login
    User* current_user = nullptr;
    vector<User*> users;
    vector<Product*> products;
<<<<<<< HEAD
    public:
        Eshop() = default;
        ~Eshop(){
            for (auto user: users)
                delete user;
            for (auto product: products)
                delete product;
        }
    
void initialize(const string &user_file, const string &product_file, const string &category_file) {
=======
    vector<pair<Product*, float>> cart;
    
    public:
        Eshop() = default;
        ~Eshop(){
            for (const auto &user: users)
                delete user;
            for (const auto &product: products)
                delete product;
        }
    
// void initialize(const string &user_file, const string &product_file, const string &category_file) {
//     // Φόρτωση χρηστών
//     ifstream usersFile(user_file);
//     if (!usersFile.is_open()) {
//         cerr << "Error: Could not open user file.\n";
//         return;
//     }

//     string line;
//     while (getline(usersFile, line)) {
//         stringstream ss(line);
//         string username, password, isAdminStr;
//         getline(ss, username, ',');
//         getline(ss, password, ',');
//         getline(ss, isAdminStr, ',');

//         bool isAdmin = (isAdminStr == "1");
//         if (isAdmin) {
//             this->users.push_back(new Admin(username, password, isAdmin));
//             cout << "Loaded Admin: " << username << endl;
//         } else {
//             this->users.push_back(new User(username, password, isAdmin));
//             cout << "Loaded User: " << username << endl;
//         }
//     }
//     usersFile.close();

//     // ΦΟΡΤΩΣΗ ΠΡΟΙΟΝΤΩΝ
//     ifstream productsFile(product_file);
//     if (!productsFile.is_open()) {
//         cerr << "Error: Could not open product file.\n";
//         return;
//     }

//     string line2;
//     while (getline(productsFile, line2)) {
//         stringstream ss(line2); 
//         string name, description, category, subcategory, kg_or_unit;
//         float price, quantity;
//         // Διαβάζουμε τις τιμές από τη γραμμή
//         getline(ss, name, '@');
//         getline(ss, description, '@');
//         getline(ss, category, '@');
//         getline(ss, subcategory, '@');
//         // ss >> price;
//         // ss.ignore(1, '@'); // Αγνοούμε το '@' μετά την τιμή
//         string priceStr;
//         getline(ss, priceStr, '@');
//         price = stof(priceStr); // Μετατροπή από string σε float


//         getline(ss, kg_or_unit, '@');
//         // ss >> quantity;
//         string quantitystr;
//         getline(ss, quantitystr, '@');
//         quantity = stof(quantitystr);
        

//         // Debug: Επαλήθευση των τιμών
//         cout << "Reading Product: " << name << ", " << description << ", " << category << ", "
//              << subcategory << ", " << price << ", " << kg_or_unit << ", " << quantity << endl;

//         // Δημιουργία και προσθήκη του προϊόντος
//         this->products.push_back(new Product(name, description, category, subcategory, price, kg_or_unit, quantity));
//         cout << "Loaded Product: " << name << " (" << category << " - " << subcategory << ")\n";
//     }
//     productsFile.close();

    
//     // Χάρτης για την αποθήκευση κατηγοριών και υποκατηγοριών
//     map<string, vector<string>> categories;

//     // Φόρτωση κατηγοριών
//     ifstream categoryFile(category_file);
//     if (!categoryFile.is_open()) {
//         cerr << "Error: Could not open category file.\n";
//         return;
//     }

//     string line3;
//     while (getline(categoryFile, line3)) {
//         size_t openParen = line3.find('(');
//         size_t closeParen = line3.find(')');

//         if (openParen ==  string::npos || closeParen ==  string::npos) {
//             cerr << "Error: Invalid category format in line: " << line3 << endl;
//             continue;
//         }

//         // Εξαγωγή κατηγορίας και υποκατηγοριών
//         string category = line3.substr(0, openParen - 1); // Αφαίρεση κενού πριν την παρένθεση
//         string subcategoriesStr = line3.substr(openParen + 1, closeParen - openParen - 1); // Υποκατηγορίες

//         vector< string> subcategories;
//         stringstream ss(subcategoriesStr);
//         string subcategory;
//         while (getline(ss, subcategory, '@')) {
//             subcategories.push_back(subcategory); // Προσθήκη κάθε υποκατηγορίας στη λίστα
//         }

//         // Αποθήκευση κατηγορίας και υποκατηγοριών
//         categories[category] = subcategories;
//         cout << "Loaded Category: " << category << " with subcategories: ";
//         for (const auto &sub : subcategories) {
//             cout << sub << " ";
//         }
//         cout << endl;
//     }
//     categoryFile.close();

// }


void initialize(int argc, char* argv[]) {
    if (argc < 4) {
        cerr << "Error: Not enough arguments provided. Usage: program <user_file> <product_file> <category_file>\n";
        return;
    }

    string user_file = argv[3];
    string product_file = argv[2];
    string category_file = argv[1];

>>>>>>> c4d24e0 (new features)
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
<<<<<<< HEAD
            cout << "Loaded Admin: " << username << endl;
        } else {
            this->users.push_back(new User(username, password, isAdmin));
            cout << "Loaded User: " << username << endl;
=======
            // cout << "Loaded Admin: " << username << endl;
        } else {
            this->users.push_back(new User(username, password, isAdmin));
            // cout << "Loaded User: " << username << endl;
>>>>>>> c4d24e0 (new features)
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
<<<<<<< HEAD
        // Διαβάζουμε τις τιμές από τη γραμμή
=======

>>>>>>> c4d24e0 (new features)
        getline(ss, name, '@');
        getline(ss, description, '@');
        getline(ss, category, '@');
        getline(ss, subcategory, '@');
<<<<<<< HEAD
        // ss >> price;
        // ss.ignore(1, '@'); // Αγνοούμε το '@' μετά την τιμή
=======

>>>>>>> c4d24e0 (new features)
        string priceStr;
        getline(ss, priceStr, '@');
        price = stof(priceStr); // Μετατροπή από string σε float

<<<<<<< HEAD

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

    
=======
        getline(ss, kg_or_unit, '@');
        string quantitystr;
        getline(ss, quantitystr, '@');
        quantity = stof(quantitystr);

        // Debug: Επαλήθευση των τιμών
        // cout << "Reading Product: " << name << ", " << description << ", " << category << ", "
        //      << subcategory << ", " << price << ", " << kg_or_unit << ", " << quantity << endl;

        // Δημιουργία και προσθήκη του προϊόντος
        this->products.push_back(new Product(name, description, category, subcategory, price, kg_or_unit, quantity));
        // cout << "Loaded Product: " << name << " (" << category << " - " << subcategory << ")\n";
    }
    productsFile.close();

>>>>>>> c4d24e0 (new features)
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

<<<<<<< HEAD
        if (openParen ==  string::npos || closeParen ==  string::npos) {
=======
        if (openParen == string::npos || closeParen == string::npos) {
>>>>>>> c4d24e0 (new features)
            cerr << "Error: Invalid category format in line: " << line3 << endl;
            continue;
        }

<<<<<<< HEAD
        // Εξαγωγή κατηγορίας και υποκατηγοριών
        string category = line3.substr(0, openParen - 1); // Αφαίρεση κενού πριν την παρένθεση
        string subcategoriesStr = line3.substr(openParen + 1, closeParen - openParen - 1); // Υποκατηγορίες

        vector< string> subcategories;
        stringstream ss(subcategoriesStr);
        string subcategory;
        while (getline(ss, subcategory, '@')) {
            subcategories.push_back(subcategory); // Προσθήκη κάθε υποκατηγορίας στη λίστα
=======
        string category = line3.substr(0, openParen - 1); // Αφαίρεση κενού πριν την παρένθεση
        string subcategoriesStr = line3.substr(openParen + 1, closeParen - openParen - 1); // Υποκατηγορίες

        vector<string> subcategories;
        stringstream ss(subcategoriesStr);
        string subcategory;
        while (getline(ss, subcategory, '@')) {
            subcategories.push_back(subcategory); // Προσθήκη κάθε υποκατηγορ ρίας στη λίστα
>>>>>>> c4d24e0 (new features)
        }

        // Αποθήκευση κατηγορίας και υποκατηγοριών
        categories[category] = subcategories;
<<<<<<< HEAD
        cout << "Loaded Category: " << category << " with subcategories: ";
        for (const auto &sub : subcategories) {
            cout << sub << " ";
        }
        cout << endl;
    }
    categoryFile.close();

=======
        // cout << "Loaded Category: " << category << " with subcategories: ";
        // for (const auto &sub : subcategories) {
        //     cout << sub << " ";
        // }
        // cout << endl;
    }
    categoryFile.close();
>>>>>>> c4d24e0 (new features)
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
<<<<<<< HEAD
    cout << "Current users:\n";
    for (const auto& user : users) {
        cout << user->get_name() << ", " << user->get_password() << ", " << (user->get_type() ? "Admin" : "Customer") << endl;
    }

    // Ονομασία του αρχείου που θα χρησιμοποιήσουμε
    string filename = "../files/users.txt";
=======
    // cout << "Current users:\n";
    // for (const auto& user : users) {
    //     cout << user->get_name() << ", " << user->get_password() << ", " << (user->get_type() ? "Admin" : "Customer") << endl;
    // }

    // Ονομασία του αρχείου που θα χρησιμοποιήσουμε
    string filename = "files/users.txt";
>>>>>>> c4d24e0 (new features)

    // Άνοιγμα του αρχείου users.txt σε append mode
    ofstream file(filename, ios::app); // Άνοιγμα αρχείου για προσθήκη (append)
    if (!file.is_open()) {
        cerr << "Error: Could not open users file for writing.\n";
        return;
    }

    // Προσθήκη του νέου χρήστη στο αρχείο με κόμμα ως διαχωριστικό
<<<<<<< HEAD
    file << new_user->get_name() << "," << new_user->get_password() << "," << (new_user->get_type() ? "1" : "0") << endl;
=======
    // file << new_user->get_name() << "," << new_user->get_password() << "," << (new_user->get_type() ? "1" : "0") << endl;
>>>>>>> c4d24e0 (new features)

    // Κλείσιμο του αρχείου
    file.close();

    // Επιβεβαίωση ότι ο χρήστης προστέθηκε
    cout << "User added successfully.\n";
}

<<<<<<< HEAD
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
=======


void add_product(const string &name, const string &description, const string &category, 
                 const string &subcategory, float &price, const string &kg_or_unit, int &quantity) {
    // Δημιουργία νέου προϊόντος
    Product* new_product = new Product(name, description, category, subcategory, price, kg_or_unit, quantity);

    // Προσθήκη του προϊόντος στο vector των προϊόντων
    products.push_back(new_product);

    // Εμφάνιση όλων των προϊόντων για επιβεβαίωση
    // cout << "Current products:\n";
    // for (const auto& product : products) {
    //     cout << product->get_name() << " ,  " 
    //          << product->get_description() << " ,  " 
    //          << product->get_category() << " ,  " 
    //          << product->get_subcategory() << " ,  " 
    //          << product->get_price() << " ,  " 
    //          << product->get_kg_or_unit() << " ,  " 
    //          << product->get_quantity() << endl;
    // }

    // Ονομασία του αρχείου που θα χρησιμοποιήσουμε
    string filename = "files/products.txt";

    // Άνοιγμα του αρχείου products.txt σε append mode
    ofstream file(filename, ios::app); // Άνοιγμα αρχείου για προσθήκη (append)
    if (!file.is_open()) {
        cerr << "Error: Could not open products file for writing.\n";
        return;
    }

    // Προσθήκη του νέου προϊόντος στο αρχείο με το σωστό διαχωριστικό
    file << "\n" ;
    file << name << " @ "
         << description << " @ "
         << category << " @ "
         << subcategory << " @ "
         << price << " @ "
         << kg_or_unit << " @ "
         << quantity;

    // Κλείσιμο του αρχείου
    file.close();

    // Επιβεβαίωση ότι το προϊόν προστέθηκε
    cout << "Product added successfully.\n";
}

       
User* login(const string &name, const string &password) {
    // cout << "Number of users loaded: " << users.size() << endl; // Διαγνωστικό μήνυμα
>>>>>>> c4d24e0 (new features)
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

<<<<<<< HEAD
void register_user(const string &username, const string &password, bool isAdmin){
    
}


=======
string trim(const std::string &str) {
    size_t first = str.find_first_not_of(' ');
    if (first == std::string::npos) return ""; // empty string
    size_t last = str.find_last_not_of(' ');
    return str.substr(first, (last - first + 1));
}


///////////ΕΔΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩΩ//////////////
// void edit_product(const string &name, const string &new_name, const string &new_description, 
//                   const string &new_category, const string &new_subcategory, 
//                   float new_price, float new_quantity) {
//     bool product_found = false; // Βοηθητική μεταβλητή για να ανιχνεύσουμε αν το προϊόν υπάρχει

//     for (auto &product : products) {
//         // if (product->get_name() == name) { // Αν βρούμε το προϊόν
//         if (product->get_name().find(name) != string::npos) {
//             // Ενημέρωση μόνο του πεδίου που αλλάζει
//             if (!new_name.empty()) {
//                 product->change_name(new_name);
//             }
//             if (!new_description.empty()) {
//                 product->change_description(new_description);
//             }
//             if (!new_category.empty()) {
//                 product->change_category(new_category);
//             }
//             if (!new_subcategory.empty()) {
//                 product->change_subcategory(new_subcategory);
//             }
//             if (new_price != product->get_price()) { // Υποθέτουμε ότι η τιμή δεν μπορεί να είναι αρνητική
//                 product->change_price(new_price);
//             }
//             if (new_quantity != product->get_quantity()) { // Υποθέτουμε ότι η ποσότητα δεν μπορεί να είναι αρνητική
//                 product->change_quantity(new_quantity);
//             }
//             cout << "Product edited successfully\n";
//             product_found = true; // Σημειώνουμε ότι το προϊόν βρέθηκε
//             break; // Διακόπτουμε την επανάληψη αφού βρούμε το προϊόν
//         }
//     }

//     // Εάν δεν βρεθεί το προϊόν, εμφανίζουμε το μήνυμα
//     if (!product_found) {
//         cout << "Product not found\n";
//         return;
//     }

//     // Επαναγραφή όλων των προϊόντων στο αρχείο
//     ofstream file("files/products.txt");
//     if (!file.is_open()) {
//         cerr << "Error: Could not open products file for writing.\n";
//         return;
//     }

//     // Εγγραφή όλων των προϊόντων στο αρχείο
//     // for (const auto &product : products) {
//     //     file << product->get_name() << "@"
//     //          << product->get_description() << "@"
//     //          << product->get_category() << "@"
//     //          << product->get_subcategory() << "@"
//     //          << product->get_price() << "@"
//     //          << product->get_kg_or_unit() << "@"
//     //          << product->get_quantity() << endl;
//     // }
//     // Εγγραφή όλων των προϊόντων στο αρχείο
// // for (const auto &product : products) {
// //     file << product->get_name() << '@'
// //          << product->get_description() << '@'
// //          << product->get_category() << '@'
// //          << product->get_subcategory() << '@'
// //          << product->get_price() << '@'
// //          << product->get_kg_or_unit() << '@'
// //          << product->get_quantity() << endl;
// // }
//     for (const auto &product : products) {
//         file << product->get_name() << " @ "
//              << product->get_description() << " @ "
//              << product->get_category() << " @ "
//              << product->get_subcategory() << " @ "
//              << product->get_price() << " @ "
//              << product->get_kg_or_unit() << " @ "
//              << product->get_quantity() << endl;
//     }

//     // Κλείσιμο του αρχείου
//     file.close();
// }

void edit_product(const string &name, const string &new_name, const string &new_description, 
                  const string &new_category, const string &new_subcategory, 
                  const float new_price, const int new_quantity) {
    bool product_found = false;

    for (auto &product : products) {
        if (product->get_name().find(name) != string::npos) {
            // Ενημέρωση μόνο του πεδίου που αλλάζει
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

    // Επαναγραφή όλων των προϊόντων στο αρχείο
    ofstream file("files/products.txt");
    if (!file.is_open()) {
        cerr << "Error: Could not open products file for writing.\n";
        return;
    }

    // Εγγραφή όλων των προϊόντων στο αρχείο
    // for (const auto &product : products) {
    //     file << trim(product->get_name()) << " @ "
    //          << trim(product->get_description()) << " @ "
    //          << trim(product->get_category()) << " @ "
    //          << trim(product->get_subcategory()) << " @ "
    //          << product->get_price() << " @ "
    //          << trim(product->get_kg_or_unit()) << " @ "
    //          << product->get_quantity() << endl;
    // }
    for (const auto &product : products) {
    file << trim(product->get_name()) << " @ "
         << trim(product->get_description()) << " @ "
         << trim(product->get_category()) << " @ "
         << trim(product->get_subcategory()) << " @ "
         << std::fixed << std::setprecision(2) << product->get_price() << " @ "
         << trim(product->get_kg_or_unit()) << " @ "
         << product->get_quantity() << endl;
}

    // Κλείσιμο του αρχείου
    file.close();
}

// void edit_product(const string &name, const string &new_name, const string &new_description, 
//                   const string &new_category, const string &new_subcategory, 
//                   float new_price, float new_quantity) {
//     ifstream infile("files/products.txt");
//     ofstream outfile("files/products_tmp.txt");
//     bool product_found = false;

//     if (!infile.is_open() || !outfile.is_open()) {
//         cerr << "Error: Could not open products file.\n";
//         return;
//     }

//     string line;
//     while (getline(infile, line)) {
//         // Αντιγραφή της γραμμής
//         stringstream ss(line);
//         string product_name;
//         getline(ss, product_name, '@');

//         // Έλεγχος αν το όνομα του προϊόντος ταιριάζει ακριβώς
//         if (product_name == name) {
//             product_found = true;

//             // Ανάγνωση των υπόλοιπων πεδίων από τη γραμμή
//             string description, category, subcategory, kg_or_unit;
//             float price, quantity;

//             getline(ss, description, '@');
//             getline(ss, category, '@');
//             getline(ss, subcategory, '@');
//             ss >> price;
//             ss >> kg_or_unit;
//             ss >> quantity;

//             // Ενημέρωση των πεδίων μόνο αν δοθούν νέες τιμές
//             if (!new_name.empty()) product_name = new_name;
//             if (!new_description.empty()) description = new_description;
//             if (!new_category.empty()) category = new_category;
//             if (!new_subcategory.empty()) subcategory = new_subcategory;
//             if (new_price >= 0) price = new_price;
//             if (new_quantity >= 0) quantity = new_quantity;

//             // Γράψιμο της ενημερωμένης γραμμής στο προσωρινό αρχείο
//             outfile << product_name << " @ " << description << " @ " << category << " @ "
//                     << subcategory << " @ " << price << " @ " << kg_or_unit << " @ "
//                     << quantity << endl;
//         } else {
//             // Αντιγραφή της τρέχουσας γραμμής αν δεν είναι το προϊόν που αλλάζει
//             outfile << line << endl;
//         }
//     }

//     infile.close();
//     outfile.close();

//     // Αντικατάσταση του αρχικού αρχείου
//     if (product_found) {
//         remove("files/products.txt");
//         rename("files/products_tmp.txt", "files/products.txt");
//     } else {
//         remove("files/products_tmp.txt");
//         cout << "Product not found.\n";
//     }
// }



void remove_product(const string &name) {
    // Έλεγχος αν το προϊόν υπάρχει στο vector
    auto it = std::find_if(products.begin(), products.end(), [&](const Product* product) {
        return product->get_name().find(name) != string::npos; // Ελέγξτε αν το όνομα περιέχει το κείμενο
    });

    if (it == products.end()) {
        cout << "Product not found in the list.\n";
        return; // Αν δεν βρεθεί, τερματίζουμε τη συνάρτηση
    }

    // Διαγραφή του προϊόντος από το vector
    products.erase(it);
    cout << "Product removed from the list.\n";

    // Επαναγραφή όλων των προϊόντων στο αρχείο
    ofstream file("files/products.txt");
    if (!file.is_open()) {
        cerr << "Error: Could not open products file for writing.\n";
        return;
    }

    // Εγγραφή όλων των προϊόντων στο αρχείο
    // for (const auto &product : products) {
    //     file << product->get_name() << '@'
    //          << product->get_description() << '@'
    //          << product->get_category() << '@'
    //          << product->get_subcategory() << '@'
    //          << product->get_price() << '@'
    //          << product->get_kg_or_unit() << '@'
    //          << product->get_quantity() << endl;
    // }
    for (const auto &product : products) {
    file << trim(product->get_name()) << " @ "
         << trim(product->get_description()) << " @ "
         << trim(product->get_category()) << " @ "
         << trim(product->get_subcategory()) << " @ "
         << std::fixed << std::setprecision(2) << product->get_price() << " @ "
         << trim(product->get_kg_or_unit()) << " @ "
         << product->get_quantity() << endl;
}

    // Κλείσιμο του αρχείου
    file.close();
}

// void view_cart(){
//             float total = 0.0;
//             cout << "---CART START---" << endl;
//             for (auto &product : products){
//                 // product.view_quantity_name();             //prepei na bgazei mono posotita onoma kai synoliki timi
//                 cout << product->get_quantity() << product->get_name() << endl;
//                 total += product->get_quantity() * product->get_price();
//             }
//             cout << "---CART END---" << endl;
//             cout << "Total Cost: " << total;
//         }

// void view_cart() {
//     float total = 0.0;
//     cout << "---CART START---" << endl;
    
//     // Ελέγχουμε τα προϊόντα στο καλάθι
//     for (const auto &item : cart) {
//         // Εμφάνιση ονόματος προϊόντος και ποσότητας, και υπολογισμός του συνολικού κόστους
//         cout << item.first->get_quantity() << " " << item.first->get_name() 
//              << " - Total: " << item.first->get_quantity() * item.first->get_price() << endl;
//         total += item.first->get_quantity() * item.first->get_price();
//     }

//     cout << "---CART END---" << endl;
//     cout << "Total Cost: " << total << endl;
// }
void view_cart() {
    float total = 0.0;
    cout << "---CART START---" << endl;

    // Ελέγχουμε τα προϊόντα στο καλάθι
    for (const auto &item : cart) {
        // Εμφάνιση ποσότητας που έχει επιλέξει ο πελάτης, όνομα προϊόντος, και συνολικό κόστος
        cout << item.second << " " << item.first->get_name() 
             << " - Total: " << item.second * item.first->get_price() << endl;
        total += item.second * item.first->get_price();  // Υπολογισμός του συνολικού κόστους με βάση την ποσότητα που έχει επιλεγεί
    }

    cout << "---CART END---" << endl;
    cout << "Total Cost: " << total << endl;
}



void add_to_cart(const string &product_name, int quantity) {
    for (auto &product : products) {
        // Έλεγχος αν το όνομα του προϊόντος ταιριάζει
        if (product->get_name().find(product_name) != string::npos) {
            // Έλεγχος αν η ποσότητα είναι διαθέσιμη
            if (product->get_quantity() >= quantity) {
                // Μείωση ποσότητας στο απόθεμα
                product->change_quantity(product->get_quantity() - quantity);

                // Προσθήκη στο καλάθι
                cart.push_back({product, quantity});
                cout << "Product '" << product->get_name() << "' with quantity " << quantity << " added to cart successfully.\n";
            } else {
                cout << "Insufficient quantity for product '" << product->get_name() << "'. Available: " << product->get_quantity() << ".\n";
            }
            return;
        }
    }

    // Αν δεν βρεθεί προϊόν
    cout << "Product '" << product_name << "' not found.\n";
}

// void remove_from_cart(const string &product_name){
//     for (auto &product : products) {
//         // Έλεγχος αν το όνομα του προϊόντος ταιριάζει
//         if (product->get_name().find(product_name) != string::npos){

//         }
// }
// }

void remove_from_cart(const string &product_name) {
    for (auto it = cart.begin(); it != cart.end(); ++it) {
        // Έλεγχος αν το όνομα του προϊόντος ταιριάζει
        if (it->first->get_name().find(product_name) != string::npos) {
            // Αφαίρεση του προϊόντος από το καλάθι
            cout << "Removing product: " << it->first->get_name() << " with quantity: " << it->second << endl;
            cart.erase(it);  // Διαγράφει το προϊόν από το καλάθι
            return;
        }
    }

    // Αν το προϊόν δεν βρεθεί στο καλάθι
    cout << "Product '" << product_name << "' not found in the cart.\n";
}

void update_product(const string &product_name, int quantity){
    for (auto &item : cart) {
        // Έλεγχος αν το όνομα του προϊόντος ταιριάζει
        if (item.first->get_name().find(product_name) != string::npos) {
            // Έλεγχος αν η νέα ποσότητα είναι διαθέσιμη στο απόθεμα
            if (item.first->get_quantity() >= quantity) {
                // Ενημέρωση ποσότητας στο καλάθι
                item.second = quantity;  // Ενημερώνουμε την ποσότητα στο καλάθι
                cout << "Quantity of product '" << product_name << "' updated to " << quantity << ".\n";
                return;
            } else {
                // Αν η ποσότητα δεν είναι διαθέσιμη
                cout << "Insufficient stock for product '" << product_name << "'. Available: " 
                     << item.first->get_quantity() << ".\n";
                return;
            }
        }
    }

    // Αν το προϊόν δεν υπάρχει στο καλάθι
    cout << "Product '" << product_name << "' not found in the cart.\n";
}

// void complete_order(const string &name){
//     if (cart.empty()){
//         cout << "Your cart is empty. Add products before checking out.\n";
//         return;
//     }
//     float total_cost = 0.0;
//     ofstream order_history("order_history.txt", ios::app); // Άνοιγμα για προσθήκη
//     if (!order_history) {
//         cerr << "Error: Could not open order history file.\n";
//         return;
//     }

//     order_history << "Order by: " << name << "\n";
//     order_history << "Products:\n";

//     for (const auto &item : cart) {
//         auto product = item.first;
//         float quantity = item.second;

//         // Ενημέρωση ποσότητας στο προϊόν
//         product->change_quantity(product->get_quantity() - quantity);

//         // Καταγραφή στο ιστορικό
//         order_history << product->get_name() << " - Quantity: " << quantity 
//                       << " - Subtotal: " << quantity * product->get_price() << "\n";

//         // Υπολογισμός συνολικού κόστους
//         total_cost += quantity * product->get_price();
//     }

//     order_history << "Total Cost: " << total_cost << "\n";
//     order_history << "-------------------------------------\n";

//     cout << "Order placed successfully. Total Cost: " << total_cost << "\n";

//     // Καθαρισμός καλαθιού
//     cart.clear();

//     // Κλείσιμο αρχείου
//     order_history.close();
// }


void complete_order(const string &username) {
    // if (cart.empty()) {
    //     cout << "Your cart is empty. Add products before checking out.\n";
    //     return;
    // }

    // // Ορισμός του ονόματος αρχείου ιστορικού
    // string history_filename = "files/order_history/" + username + "_history.txt";
    // ofstream history_file(history_filename, ios::app);
    // if (!history_file) {
    //     cerr << "Error: Could not open history file.\n";
    //     return;
    // }

    // // Συνολικό κόστος
    // float total_cost = 0.0;

    // // Αρίθμηση παραγγελίας (αν θέλουμε μπορούμε να μετρήσουμε τις υπάρχουσες)
    // static int cart_count = 1;

    // history_file << "---CART " << cart_count << " START---\n";
    // for (const auto &item : cart) {
    //     auto product = item.first;
    //     float quantity = item.second;

    //     // Καταγραφή προϊόντων και ποσότητας στο αρχείο
    //     history_file << quantity << " " << product->get_name() << "\n";

    //     // Υπολογισμός συνολικού κόστους
    //     total_cost += quantity * product->get_price();
    // }
    // history_file << "---CART " << cart_count << " END---\n";
    // history_file << "Total Cost: " << total_cost << "\n";

    // // Ενημέρωση αποθέματος προϊόντων
    // // save_products_to_file();

    // // Εμφάνιση μηνύματος στον χρήστη
    // cout << "Order placed successfully. Total Cost: " << total_cost << "\n";

    // // Καθαρισμός καλαθιού
    // cart.clear();

    // // Αύξηση αριθμού παραγγελίας
    // cart_count++;

    // // Κλείσιμο αρχείου
    // history_file.close();
    if (cart.empty()) {
        cout << "Your cart is empty. Add products before checking out.\n";
        return;
    }

    // Ορισμός του ονόματος αρχείου ιστορικού
    string history_filename = "files/order_history/" + username + "_history.txt";
    ofstream history_file(history_filename, ios::app);
    if (!history_file) {
        cerr << "Error: Could not open history file.\n";
        return;
    }

    // Ανάγνωση του τελευταίου αριθμού καλαθιού από το αρχείο
    ifstream history_input(history_filename);
    string line;
    int last_cart_number = 0;

    while (getline(history_input, line)) {
        if (line.find("---CART") != string::npos) {
            size_t start = line.find("CART ") + 5;
            size_t end = line.find(" START");
            last_cart_number = stoi(line.substr(start, end - start));
        }
    }
    history_input.close();

    int current_cart_number = last_cart_number + 1;

    // Συνολικό κόστος
    float total_cost = 0.0;

    history_file << "\n\n";
    history_file << "---CART " << current_cart_number << " START---\n";
    for (const auto &item : cart) {
        auto product = item.first;
        float quantity = item.second;

        // Καταγραφή προϊόντων και ποσότητας στο αρχείο
        history_file << quantity << " " << product->get_name() << "\n";

        // Υπολογισμός συνολικού κόστους
        total_cost += quantity * product->get_price();
    }
    history_file << "---CART " << current_cart_number << " END---\n";
    history_file << "Total Cost: " << total_cost;

    // Ενημέρωση αποθέματος προϊόντων
    // save_products_to_file();

    // Εμφάνιση μηνύματος στον χρήστη
    cout << "Order placed successfully. Total Cost: " << total_cost << "\n";

    // Καθαρισμός καλαθιού
    cart.clear();

    // Κλείσιμο αρχείου
    history_file.close();
}

void order_history(const string &name){
    string history_filename = "files/order_history/" + name + "_history.txt";
    ifstream history_file(history_filename);

    if (!history_file) {
        cerr << "No order history found for user: " << name << "\n";
        return;
    }

    // cout << "---ORDER HISTORY FOR " << name << "---\n";

    string line;
    while (getline(history_file, line)) {
        cout << line << "\n"; // Εκτύπωση κάθε γραμμής από το αρχείο
    }

    // cout << "---END OF ORDER HISTORY---\n";

    history_file.close();
}
>>>>>>> c4d24e0 (new features)
};