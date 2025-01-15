#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "user.h"
#include "products.h"

using namespace std;

class Admin: public User{
    // string name;        // καπου θα θελει λογικα λιστα/βεκτορ για να βαζουμε νεους πελατες
    // string pass;         // ola ayta ta exoyme apo user
    // bool type;
<<<<<<< HEAD
    vector<Product> products;
=======
    // vector<Product> products;
>>>>>>> c4d24e0 (new features)
    public:
        
        Admin();
        Admin(string n, string p, bool t): User(n, p, t){
            // name = n;
            // pass = p;
            // type = t;
        }
        ~Admin();

        // string get_name(){
        //     return name;
        // }
        // string get_pass(){
        //     return pass;
        // }
        // bool get_type(){
        //     return type;
        // }

        // void add_product(string name, string description, string category, float price, float quantity){
        //     products.emplace_back(name, description, category, price, quantity);
        //     cout << "Product added successfully\n";
        // }
        // εισαγωγη προιοντος στο σαιτ
        // void add_product(string name, string description, string category, string subcategory, string kg_or_unit, float price, float quantity){
        //     int id = products.size() + 1;
        //     products.emplace_back(name, description, category, subcategory, kg_or_unit, price, quantity);
        // }
<<<<<<< HEAD
        void edit_product(int id, string new_name, string new_description, string new_category, string new_subcategory, float new_price, float new_quantity){
            for (auto &product : products){
                if (product.get_id() == id){
                    product.change_name(new_name);
                    product.change_description(new_description);
                    product.change_category(new_category);
                    product.change_subcategory(new_subcategory);
                    product.change_price(new_price);
                    product.change_quantity(new_quantity);
                    cout << "Product edited successfully\n";
                    return;
                }
                else{
                    cout << "Product not found\n";
                }
            }
        }
        void remove_product(string name){
            for (auto &product : products){
                if (product.get_name() == name){
                    // products.erase(name);
                }
            }
        }
=======
        // void edit_product(int id, string new_name, string new_description, string new_category, string new_subcategory, float new_price, float new_quantity){
        //     for (auto &product : products){
        //         if (product.get_id() == id){
        //             product.change_name(new_name);
        //             product.change_description(new_description);
        //             product.change_category(new_category);
        //             product.change_subcategory(new_subcategory);
        //             product.change_price(new_price);
        //             product.change_quantity(new_quantity);
        //             cout << "Product edited successfully\n";
        //             return;
        //         }
        //         else{
        //             cout << "Product not found\n";
        //         }
        //     }
        // }
        // void remove_product(string name){
        //     for (auto &product : products){
        //         if (product.get_name() == name){
        //             // products.erase(name);
        //         }
        //     }
        // }
>>>>>>> c4d24e0 (new features)
        void search_product(){

        }
        void statistics(){

        }
        
};