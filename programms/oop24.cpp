#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <limits>
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/products.h"
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/user.h"
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/admin.h"
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/eshop.h"
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/cart.h"

using namespace std;

// int main() {
//     Eshop shop;
//     // shop.initialize("files/users.txt", "files/products.txt", "files/categories.txt");
//     // fstream users, products, categories;
//     // users.open("files/users.txt");
//     // products.open("files/products.txt");
//     // categories.open("files/categories.txt");
// //     ifstream test("/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/files/users.txt");
// // if (!test.is_open()) {
// //     cerr << "Error: Could not open test file.\n";
// // } else {
// //     cout << "Test file opened successfully.\n";
// // }

//     fstream file;
//     int choice;
//     do {
        // cout << "0. Exit\n";
        // cout << "\nEshop Management:\n";
        // cout << "1. Login\n";
        // cout << "2. Logout\n";
        // cout << "3. Search Product\n";
        // cout << "4. Add Product to Cart\n";
        // cout << "5. View Cart\n";
        // cout << "Enter your choice: ";
        // cin >> choice;

//         switch (choice) {
//         case 1: {
//             file.open("users.txt");
//             string username, password;
//             cout << "Enter username: ";
//             cin >> username;
//             cout << "Enter password: ";
//             cin >> password;
//             shop.login(username, password);
//             break;
//         }
//         case 2:
//             shop.logout();
//             break;
//         case 3: {
//             string query;
//             cout << "Enter product name to search: ";
//             cin.ignore();
//             getline(cin, query);
//             shop.search_product(query);
//             break;
//         }
//         case 4: {
//             int product_id, quantity;
//             cout << "Enter product ID to add to cart: ";
//             cin >> product_id;
//             cout << "Enter quantity: ";
//             cin >> quantity;
//             // shop.addToCart(product_id, quantity);
//             break;
//         }
//         case 5:
//             // shop.viewCart();
//             break;
//         case 0:
//             cout << "Exiting...\n";
//             break;
//         default:
//             cout << "Invalid choice. Try again.\n";
//         }
//     } while (choice != 0);
//     return 0;
// }



    // int main() {
    // Eshop shop;
    // shop.add_product("Apple", "Fresh red apples", "Food", "Fruits", "kg", 1.5, 100.0);
    // shop.add_product("Orange juice", "Freshly squeezed orange juice", "Food", "Fruits", "kg", 2.0, 50.0);
    // shop.add_product("Laptop", "Latest technology", "Electronics", "Laptops", "units", 1000, 30);

    // string query;
    // cout << "Enter product name to search: ";
    // cin >> query;
    // shop.search_product(query);
    

    // string query;
    // cout << "Enter product name to search: ";
    // // cin.ignore(); // Αγνοούμε την προηγούμενη νέα γραμμή
    // getline(cin, query); // Διαβάζουμε ολόκληρη τη γραμμή
    // shop.search_product(query);

    // return 0;
    // }




int main(int argc, char *argv[]) {
    if (argc != 4) {
         cerr << "Usage: " << argv[0] << " <categories file> <products file> <users file>\n";
        return 1;
    }

     string categories_file = argv[1];
     string products_file = argv[2];
     string users_file = argv[3];
//initialize login logout sosto 
    Eshop shop;
    Cart cart;
    User* logged_user = nullptr;
    shop.initialize(users_file, products_file, categories_file);

    // int choice;
    // do {
    //     // if (logged_user && logged_user->get_type()){
    //     //     // cout << "\n---Admin Menu---\n";
    //     //     // cout << "1. Add Product\n";
    //     //     // cout << "2. Edit Product\n";
    //     //     // cout << "3. Remove Product\n";
    //     //     // cout << "4. Search Product\n";
    //     //     // cout << "5. Show Unavailable Products\n";
    //     //     // cout << "6. Show Top 5 Products\n";
    //     //     // cout << "7. Exit\n";
    //     // }
    //     // else{
    //     // cout << "\nEshop Management:\n";
    //     // cout << "1. Login\n";
    //     // cout << "2. Logout\n";
    //     // cout << "3. Search Product\n";
    //     // cout << "4. Add Product to Cart\n";
    //     // cout << "5. View Cart\n";
    //     // cout << "0. Exit\n";
    //     // }
    //     // cout << "Enter your choice: ";
    //     // cin >> choice;

    //     // switch (choice) {
    //     // case 1: {
    //     //     string username, password;
    //     //     cout << "Enter username: ";
    //     //     cin >> username;
    //     //     cout << "Enter password: ";
    //     //     cin >> password;
    //     //     shop.login(username, password);
    //     //     logged_user = shop.login(username, password);
    //     //     break;
    //     // }
    //     // case 2:
    //     //     shop.logout();
    //     //     break;
    //     // case 3: {
    //     //     string query;
    //     //     cout << "Enter product name to search: ";
    //     //     cin.ignore();
    //     //     getline( cin, query);
    //     //     shop.search_product(query);
    //     //     break;
    //     // }
    //     // case 4: {
    //     //     string name;
    //     //     float quantity;
    //     //     cout << "Enter product name to add to cart: ";
    //     //     cin >> name;
    //     //     cout << "Enter quantity: ";
    //     //     cin >> quantity;
    //     //     // shop.addToCart(product_id, quantity);
    //     //     break;
    //     // }
    //     // case 5:
    //     //     cart.view_cart();
    //     //     break;
    //     // case 0:
    //     //     cout << "Exiting...\n";
    //     //     break;
    //     // default:
    //     //     cout << "Invalid choice. Try again.\n";
    //     // }
    // //     if (logged_user && logged_user->get_type()) { // Είσοδος στο μενού διαχειριστή
    // //     cout << "\n--- Admin Menu ---\n";
    // //     cout << "1. Add Product\n";
    // //     cout << "2. Edit Product\n";
    // //     cout << "3. Remove Product\n";
    // //     cout << "4. Search Product\n";
    // //     cout << "5. Show Unavailable Products\n";
    // //     cout << "6. Show Top 5 Products\n";
    // //     cout << "7. Logout\n";
    // //     cout << "Enter your choice: ";
    // //     cin >> choice;

    // //     switch (choice) {
    // //     case 1:
    // //         cout << "Add Product functionality.\n";
    // //         // Υλοποίηση προσθήκης προϊόντος
    // //         break;
    // //     case 2:
    // //         cout << "Edit Product functionality.\n";
            
    // //         break;
    // //     case 3:
    // //         cout << "Remove Product functionality.\n";
    // //         // Υλοποίηση αφαίρεσης προϊόντος
    // //         break;
    // //     case 4: {
    // //         string query;
    // //         cout << "Enter product name to search: ";
    // //         cin.ignore();
    // //         getline(cin, query);
    // //         shop.search_product(query);
    // //         break;
    // //     }
    // //     case 5:
    // //         cout << "Show Unavailable Products functionality.\n";
    // //         // Υλοποίηση εμφάνισης μη διαθέσιμων προϊόντων
    // //         break;
    // //     case 6:
    // //         cout << "Show Top 5 Products functionality.\n";
    // //         // Υλοποίηση εμφάνισης top 5 προϊόντων
    // //         break;
    // //     case 7:
    // //         cout << "Logging out...\n";
    // //         logged_user = nullptr; // Αποσύνδεση διαχειριστή
    // //         break;
    // //     default:
    // //         cout << "Invalid choice. Try again.\n";
    // //     }
    // // } else { // Είσοδος στο γενικό μενού
    // //     cout << "\nEshop Management:\n";
    // //     cout << "1. Login\n";
    // //     cout << "2. Logout\n";
    // //     cout << "3. Search Product\n";
    // //     cout << "4. Add Product to Cart\n";
    // //     cout << "5. View Cart\n";
    // //     cout << "0. Exit\n";
    // //     cout << "Enter your choice: ";
    // //     cin >> choice;

    // //     switch (choice) {
    // //     case 1: {
    // //         string username, password;
    // //         cout << "Enter username: ";
    // //         cin >> username;
    // //         cout << "Enter password: ";
    // //         cin >> password;
    // //         logged_user = shop.login(username, password); // Ανάθεση του συνδεδεμένου χρήστη
    // //         if (!logged_user) {
    // //             cout << "Login failed. Invalid username or password.\n";
    // //         }
    // //         break;
    // //     }
    // //     case 2:
    // //         if (logged_user) {
    // //             cout << "Logging out...\n";
    // //             logged_user = nullptr; // Αποσύνδεση χρήστη
    // //         } else {
    // //             cout << "No user is logged in.\n";
    // //         }
    // //         break;
    // //     case 3: {
    // //         string query;
    // //         cout << "Enter product name to search: ";
    // //         cin.ignore();
    // //         getline(cin, query);
    // //         shop.search_product(query);
    // //         break;
    // //     }
    // //     case 4: {
    // //         string name;
    // //         float quantity;
    // //         cout << "Enter product name to add to cart: ";
    // //         cin.ignore();
    // //         getline(cin, name);
    // //         cout << "Enter quantity: ";
    // //         cin >> quantity;
    // //         // cart.add_product(name, quantity);
    // //         break;
    // //     }
    // //     case 5:
    // //         cart.view_cart();
    // //         break;
    // //     case 0:
    // //         cout << "Exiting...\n";
    // //         break;
    // //     default:
    // //         cout << "Invalid choice. Try again.\n";
    // //     }
    // // }
    // } while (choice != 0);


    cout << "Welcome to the e-shop!!!\n";
    string option;
    cout << "Do you want to login or register? (enter option): ";
    cin >> option;

    if (option == "login") {
        string username, password;
        cout << "Please enter your username: ";
        cin >> username;
        cout << "Please enter your password: ";
        cin >> password;

        logged_user = shop.login(username, password);

    //     if (logged_user) {
    //         cout << "Welcome " << logged_user->get_name() << "!\n";

    //         if (logged_user->get_type()) {  // Διαχειριστής
    //             int admin_choice;
    //             do {
    //                 cout << "\n---Admin Menu---\n";
    //                 cout << "1. Add Product\n";
    //                 cout << "2. Edit Product\n";
    //                 cout << "3. Remove Product\n";
    //                 cout << "4. Search Product\n";
    //                 cout << "5. Show Unavailable Products\n";
    //                 cout << "6. Show Top 5 Products\n";
    //                 cout << "7. Exit\n";
    //                 cout << "Enter your choice: ";
    //                 cin >> admin_choice;

    //                 switch (admin_choice) {
    //                     case 1:
    //                         // shop.add_product();
    //                         break;
    //                     case 2:
    //                         // shop.edit_product();
    //                         break;
    //                     case 3:
    //                         // shop.remove_product();
    //                         break;
    //                     case 4:
    //                         string query;
    //                         cout << "Enter product name to search: ";
    //                         cin.ignore();
    //                         getline(cin, query);
    //                         shop.search_product(query);
    //                         break;
    //                     case 5:
    //                         // shop.show_unavailable_products();
    //                         cout << "hds";
    //                         break;
    //                     case 6:
    //                         cout << "hds";
    //                         // shop.show_top_products();
    //                         break;
    //                     case 7:
    //                         cout << "Exiting admin menu.\n";
    //                         break;
    //                     default:
    //                         cout << "Invalid choice. Try again.\n";
    //                         break;
    //                 }
    //             } while (admin_choice != 7);

    //         } else if (!logged_user->get_type()) {  // Πελάτης
    //             int customer_choice;
    //             do {
    //                 cout << "\n---Customer Menu---\n";
    //                 cout << "1. Search for a product\n";
    //                 cout << "2. Add product to cart\n";
    //                 cout << "3. Update product from cart\n";
    //                 cout << "4. Remove product from cart\n";
    //                 cout << "5. Complete order\n";
    //                 cout << "6. View order history\n";
    //                 cout << "7. View cart\n";
    //                 cout << "8. Exit\n";
    //                 cout << "Enter your choice: ";
    //                 cin >> customer_choice;

    //                 switch (customer_choice) {
    //                     case 1:
    //                         string query1;
    //                         cout << "Enter product name to search: ";
    //                         cin.ignore();
    //                         getline(cin, query1);
    //                         shop.search_product(query1);
    //                         // shop.add_to_cart();
    //                         break;
    //                     case 3:
    //                         cout << "hds";
    //                         // shop.update_cart();
    //                         break;
    //                     case 4:
    //                         cout << "hds";
    //                         // shop.remove_from_cart();
    //                         break;
    //                     case 5:
    //                         cout << "hds";
    //                         // shop.complete_order();
    //                         break;
    //                     case 6:
    //                         cout << "hds";
    //                         // shop.view_order_history();
    //                         break;
    //                     case 7:
    //                         cout << "hds";
    //                         // shop.view_cart();
    //                         break;
    //                     case 8:
    //                         cout << "Exiting customer menu.\n";
    //                         break;
    //                     default:
    //                         cout << "Invalid choice. Try again.\n";
    //                         break;
    //                 }
    //             } while (customer_choice != 8);
    //         }
    //     } else {
    //         cout << "Invalid credentials. Exiting.\n";
    //     }
    // } else if (option == "register") {
    //     // shop.register_user();
    // } else {
    //     cout << "Invalid option. Exiting.\n";
    // }

    if (logged_user) {
        cout << "Welcome " << logged_user->get_name() << "!\n";

        if (logged_user->get_type()) {  // Διαχειριστής
            int admin_choice;
            do {
                cout << "\n---Admin Menu---\n";
                cout << "1. Add Product\n";
                cout << "2. Edit Product\n";
                cout << "3. Remove Product\n";
                cout << "4. Search Product\n";
                cout << "5. Show Unavailable Products\n";
                cout << "6. Show Top 5 Products\n";
                cout << "7. Exit\n";
                cout << "Enter your choice: ";
                cin >> admin_choice;

                // Δημιουργία της μεταβλητής query εκτός του switch
                vector<string> valid_categories = {"Food", "Drink", "Clothing", "Book", "Tech"};
                vector<string> food_subcategories = {"Fruit", "Vegetable", "Meat", "Seafood", "Dairy", "Sweet", "Baked"};
                vector<string> drink_subcategories = {"Juice", "Soft Drink", "Coffee", "Tea", "Dairy", "Alcohol"};
                vector<string> clothing_subcategories = {"Shirt", "Pant", "Hat", "Shoe"};
                vector<string> book_subcategories = {"Mystery", "Sci-Fi", "Romance", "Comedy", "Academic", "Comic"};
                vector<string> tech_subcategories = {"Computer", "Laptop", "Phone", "Tablet"};
                string query;
                string name, description, category, subcategory, kg_or_unit;
                        float price, quantity;

                switch (admin_choice) {
                    case 1:
                        // cin.ignore();
                        cout << "Give product title: ";
                        cin >> name;
                        // getline(cin, name);
                        cout << "Give product description: ";
                        cin >> description;
                        // getline(cin, description);
                        cout << "Give one of the following categories: Tech Book Clothing Drink Food ";
                        cin >> category;
                        // getline(cin, category);
                        //prepei analoga tin katogoria na fainontai subcategories
                        cout << "Give one of the following subcategories: ";
                        if (category == "Food")
                            for (const auto& sub : food_subcategories) cout << sub << " ";
                        else if (category == "Drink")
                            for (const auto& sub : drink_subcategories) cout << sub << " ";
                        else if (category == "Clothing")
                            for (const auto& sub : clothing_subcategories) cout << sub << " ";
                        else if (category == "Book")
                            for (const auto& sub : book_subcategories) cout << sub << " ";
                        else if (category == "Tech")
                            for (const auto& sub : tech_subcategories) cout << sub << " ";
                        cin >> subcategory;
                        // getline(cin, subcategory);
                        cout << "Give product price: ";
    //                     while (!(cin >> price)) {
    //     cerr << "Invalid input. Please enter a valid price: ";
    //     cin.clear();
    //     cin.ignore(numeric_limits<streamsize>::max(), '\n');
    // }
                        cin >> price;
                        cout << "Give measurement type[Kg/Unit]: ";
                        cin >> kg_or_unit;
                        // prepei kg or unit
                        cout << "Give amount of Unit: ";
    //                     while (!(cin >> quantity)) {
    //     cerr << "Invalid input. Please enter a valid quantity: ";
    //     cin.clear();
    //     cin.ignore(numeric_limits<streamsize>::max(), '\n');
    // }
                        cin >> quantity;
                        // shop.add_product(name, description, category, subcategory, price, kg_or_unit, quantity);
                        break;
                    case 2:
                        // shop.edit_product();
                        break;
                    case 3:
                        // shop.remove_product();
                        break;
                    case 4:
                        cout << "Enter product name to search: ";
                        cin.ignore();
                        getline(cin, query);
                        shop.search_product(query);
                        break;
                    case 5:
                        // shop.show_unavailable_products();
                        cout << "Show unavailable products.\n";
                        break;
                    case 6:
                        cout << "Show top 5 products.\n";
                        // shop.show_top_products();
                        break;
                    case 7:
                        cout << "Exiting admin menu.\n";
                        break;
                    default:
                        cout << "Invalid choice. Try again.\n";
                        break;
                }
            } while (admin_choice != 7);

        } else {  // Πελάτης
            int customer_choice;
            do {
                cout << "\n---Customer Menu---\n";
                cout << "1. Search for a product\n";
                cout << "2. Add product to cart\n";
                cout << "3. Update product from cart\n";
                cout << "4. Remove product from cart\n";
                cout << "5. Complete order\n";
                cout << "6. View order history\n";
                cout << "7. View cart\n";
                cout << "8. Exit\n";
                cout << "Enter your choice: ";
                cin >> customer_choice;

                // Δημιουργία της μεταβλητής query1 εκτός του switch
                string query1;

                switch (customer_choice) {
                    case 1:
                        cout << "Enter product name to search: ";
                        cin.ignore();
                        getline(cin, query1);
                        shop.search_product(query1);
                        break;
                    case 2:
                        logged_user->add_to_cart();
                        cout << "Add product to cart.\n";
                        break;
                    case 3:
                        logged_user->edit_cart();
                        cout << "Update product from cart.\n";
                        break;
                    case 4:
                        logged_user->remove_from_cart();
                        cout << "Remove product from cart.\n";
                        break;
                    case 5:
                        logged_user->process_order();
                        cout << "Complete order.\n";
                        break;
                    case 6:
                        logged_user->order_history();
                        cout << "View order history.\n";
                        break;
                    case 7:
                        cart.view_cart();
                        // cout << "View cart.\n";
                        break;
                    case 8:
                        cout << "Exiting customer menu.\n";
                        break;
                    default:
                        cout << "Invalid choice. Try again.\n";
                        break;
                }
            } while (customer_choice != 8);
        }
    } else {
        cout << "Invalid credentials. Exiting.\n";
    }
    }
    else if (option == "register"){
        string username, password, type;
        cout << "Please enter your username: ";
        cin >> username;
        cout << "Please enter your password: ";
        cin >> password;
        cout << "Are you an admin user? (Y/N):";
        cin >> type;
        shop.add_user(username, password, type);
    }

    return 0;
}

// int main(int argc, char* argv[]) {
//     if (argc != 4) {
//         cerr << "Usage: ./oop24 files/categories.txt files/products.txt files/users.txt" << endl;
//         return 1;
//     }

//     ifstream users_filename = argv[3];


//     // Φόρτωση χρηστών
//     vector<User> users = User::load_users(users_filename);

//     // Διαχείριση και αλληλεπίδραση με χρήστες/προϊόντα
//     // Υλοποιήστε το μενού του προγράμματος

//     // Στο τέλος, αποθήκευση των αλλαγών
//     User::save_users(users_filename, users);

//     return 0;
// }


// int main(int argc, char* argv[]){
//     if (argc != 3){
//         cerr << "Usage: ./oop24 files/categories.txt files/products.txt files/users.txt" << endl;
//         return 1;
//     }
//     ifstream file(argv[2]);
//     if (file.is_open() && file.good()){
//         cout << "File is open\n";
//         string line = "";
//         while (getline(file, line)){
//             cout << line << endl;
//         }
//     }
//     else
//         cout << "Fail\n";
//     return 0;
// }