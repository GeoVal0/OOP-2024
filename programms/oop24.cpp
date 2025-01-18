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


int main(int argc, char *argv[]) {
    if (argc != 4) {
         cerr << "Usage: " << argv[0] << " <categories file> <products file> <users file>\n";
        return 1;
    }

    //  string categories_file = argv[1];
    //  string products_file = argv[2];
    //  string users_file = argv[3];
//initialize login logout sosto 
    Eshop shop;
    Cart cart;
    // Admin admin;
    User* logged_user = nullptr;
    // shop.initialize(users_file, products_file, categories_file);
    shop.initialize(argc, argv);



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
        // cout << "Welcome " << logged_user->get_name() << "!\n";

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
                string name, description, category, subcategory, kg_or_unit, new_name, new_description, new_category, new_subcategory;
                // string name, description, category, subcategory, kg_or_unit;

                float price, new_price;
                // float price, quantity;

                int quantity, new_quantity, i;

                switch (admin_choice) {
                    case 1:
                        cin.ignore();
                        cout << "Give product title: ";
                        // cin >> name;
                        getline(cin, name);
                        cout << "Give product description: ";
                        // cin >> description;
                        getline(cin, description);
                        cout << "Give one of the following categories: Tech Book Clothing Drink Food ";
                        // cin >> category;
                        getline(cin, category);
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
                        // cin >> subcategory;
                        getline(cin, subcategory);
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
                        if (kg_or_unit == "Kg")
                            cout << "Give Kgs: ";
                        else if (kg_or_unit == "Unit")
                            cout << "Give Units: ";
    //                     while (!(cin >> quantity)) {
    //     cerr << "Invalid input. Please enter a valid quantity: ";
    //     cin.clear();
    //     cin.ignore(numeric_limits<streamsize>::max(), '\n');
    // }
                        cin >> quantity;
                        shop.add_product(name, description, category, subcategory, price, kg_or_unit, quantity);
                        break;
                    case 2:
                        cin.ignore();
                        cout << "Enter product title you wish to edit: ";
                        getline(cin, name);
                        cout << "Enter number of field you want to edit: 1.Title 2.Description 3.Category and Subcategory 4.Price 5.Available Kg 6.Nothing ";
                        cin >> i;
                        cin.ignore();
                        if (i == 1){
                            cout << "Enter new Title: ";
                            getline(cin, new_name);
                            shop.edit_product(name, new_name, description, category, subcategory, price, quantity);
                        }
                        else if (i == 2){
                            cout << "Enter new Description: ";
                            getline(cin, new_description);
                            shop.edit_product(name, name, new_description, category, subcategory, price, quantity);
                        }
                        else if (i == 3){
                            cout << "Enter new Category: ";
                            getline(cin, new_category);
                            cout << "Enter new Subcatefory: ";
                            getline(cin, new_subcategory);
                            shop.edit_product(name, name, description, new_category, new_subcategory, price, quantity);
                        }
                        else if (i == 4){
                            cout << "Enter new Price: ";
                            cin >> new_price;
                            shop.edit_product(name, name, description, category, subcategory, new_price, quantity);
                        }
                        else if (i == 5){
                            cout << "Enter Available Quantity: ";
                            cin >> new_quantity;
                            shop.edit_product(name, name, description, category, subcategory, price, new_quantity);
                        }
                        else if (i > 5)
                            cout << "Exit...";
                        // shop.edit_product(name, new_name, new_description, new_category, new_subcategory, new_price, new_quantity);
                        
                        break;
                    case 3:
                        cin.ignore();
                        cout << "Enter product title you wish to remove: ";
                        getline(cin, name);
                        shop.remove_product(name);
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
                // vector<Product*> products;
                int quantity;

                switch (customer_choice) {
                    case 1:
                        cout << "Enter product name to search: ";
                        cin.ignore();
                        getline(cin, query1);
                        shop.search_product(query1);
                        break;
                    case 2:
                        cout << "Which product do you want to add? ";
                        cin.ignore();
                        getline(cin, query1);
                        cout << "Enter quantity: ";
                        cin >> quantity;
                        shop.add_to_cart(query1, quantity);
                        // cout << "Add product to cart.\n";

                        break;
                    case 3:
                        cout << "Which product do you want to update? ";
                        cin.ignore();
                        getline(cin, query1);
                        cout << "Enter new quantity: ";
                        cin >> quantity;
                        shop.update_product(query1, quantity);
                        // cout << "Update product from cart.\n";
                        break;
                    case 4:
                        cout << "Which product do you want to remove from your cart? ";
                        cin.ignore();
                        getline(cin, query1);
                        shop.remove_from_cart(query1);
                        // cout << "Remove product from cart.\n";
                        break;
                    case 5:
                        shop.complete_order(logged_user->get_name());
                        cout << "Order Completed!";
                        // logged_user->process_order();
                        // cout << "Complete order.\n";
                        break;
                    case 6:
                        shop.order_history(logged_user->get_name());
                        // logged_user->order_history();
                        // cout << "View order history.\n";
                        break;
                    case 7:
                        shop.view_cart();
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
