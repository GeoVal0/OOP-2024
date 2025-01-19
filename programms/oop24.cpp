#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <limits>
#include "../include/products.h"
#include "../include/user.h"
#include "../include/admin.h"
#include "../include/eshop.h"
#include "../include/cart.h"


using namespace std;


int main(int argc, char *argv[]) {
    if (argc != 4) {
         cerr << "Usage: " << argv[0] << " <categories file> <products file> <users file>\n";
        return 1;
    }

    Eshop shop;
    Cart cart;
    User* logged_user = nullptr;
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

    
        if (logged_user) {
            if (logged_user->get_type()) {          // μενου admin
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

// Δημιουργία vector για την εκτύπωση των κατηγοριών όπως φαίνεται στα samples
                    vector<string> valid_categories = {"Food", "Drink", "Clothing", "Book", "Tech"};
                    vector<string> food_subcategories = {"Fruit", "Vegetable", "Meat", "Seafood", "Dairy", "Sweet", "Baked"};
                    vector<string> drink_subcategories = {"Juice", "Soft Drink", "Coffee", "Tea", "Dairy", "Alcohol"};
                    vector<string> clothing_subcategories = {"Shirt", "Pant", "Hat", "Shoe"};
                    vector<string> book_subcategories = {"Mystery", "Sci-Fi", "Romance", "Comedy", "Academic", "Comic"};
                    vector<string> tech_subcategories = {"Computer", "Laptop", "Phone", "Tablet"};
                    string query;
                    string name, description, category, subcategory, kg_or_unit, new_name, new_description, new_category, new_subcategory;
                    float price, new_price;
                    int quantity, new_quantity, i;  // ύστερα από σχετική ανακοίνωση θεωρούμε τις ποσότητες ακεραίους

                    switch (admin_choice) {
                        case 1:
                            cin.ignore();
                            cout << "Give product title: ";
                            getline(cin, name);
                            cout << "Give product description: ";
                            getline(cin, description);
                            cout << "Give one of the following categories: Tech Book Clothing Drink Food ";
                            getline(cin, category);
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
                            getline(cin, subcategory);
                            cout << "Give product price: ";
                            cin >> price;
                            cout << "Give measurement type[Kg/Unit]: ";
                            cin >> kg_or_unit;
                            if (kg_or_unit == "Kg")
                                cout << "Give Kgs: ";
                            else if (kg_or_unit == "Unit")
                                cout << "Give Units: ";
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
                            cout << "Show unavailable products.\n";
                            break;
                        case 6:
                            cout << "Show top 5 products.\n";
                            break;
                        case 7:
                            cout << "Exiting admin menu.\n";
                            break;
                        default:
                            cout << "Invalid choice. Try again.\n";
                            break;
                    }
                } while (admin_choice != 7);
            } 
            else {                      // μενου πελατη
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

                    string query1;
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
                            break;
                        case 3:
                            cout << "Which product do you want to update? ";
                            cin.ignore();
                            getline(cin, query1);
                            cout << "Enter new quantity: ";
                            cin >> quantity;
                            shop.update_product(query1, quantity);
                            break;
                        case 4:
                            cout << "Which product do you want to remove from your cart? ";
                            cin.ignore();
                            getline(cin, query1);
                            shop.remove_from_cart(query1);
                            break;
                        case 5:
                            shop.complete_order(logged_user->get_name());
                            cout << "Order Completed!";
                            break;
                        case 6:
                            shop.order_history(logged_user->get_name());
                            break;
                        case 7:
                            shop.view_cart();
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
        } 
        else {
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
};
