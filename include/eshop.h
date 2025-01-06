#pragma once
#include <iostream>
#include <string>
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
        void initialize(const string &product_file, const string &user_file){
            load_products(product_file);
            load_users(user_file);
        }
        void load_users(const string &user_file){
            ifstream file(user_file);
            string username, password;
            bool isAdmin;
            while (file >> username >> password >> isAdmin){
                users.push_back(new User(username, password, isAdmin));
            }
        }
        void load_products(const string &product_file){
            ifstream file(product_file);
            string name, description, category, subcategory, kg_or_unit;
            float price, quantity;
            while (file >> name >> description >> category >> subcategory>> kg_or_unit >> price >> quantity){
                products.push_back(new Product(name, description, category, subcategory, kg_or_unit, price, quantity));
                // products.emplace_back(products.size() + 1, name, description, category, subcategory, kg_or_unit, price, quantity);
            }
        }
        void add_user(const string &name, const string &password, bool isAdmin){
            users.push_back(new User(name, password, isAdmin));
        }
        void add_product(string &name, const string &description, const string &category, const string &subcategory, const string &kg_or_unit, float price, float quantity){
            // int id = products.size() + 1;
            products.push_back(new Product(name, description, category, subcategory, kg_or_unit, price, quantity));
        }
        // void add_product(const Product &product){
        //     products.push_back(product);
        // }
        bool login(const string &name, const string &password){
            for (auto user: users){
                if (user->get_name() == name && user->get_password() == password){
                    current_user = user;
                    cout << "Welcome" << name << endl;
                    return true;
                }
            }
            cout << "Invalid name or password\n";
            return false;
        }
        void logout(){
            if (current_user){
                cout << "Goodbye" << current_user->get_name() << endl;
                current_user = nullptr;
            }
            else{
                cout << "No user is logged in" << endl;
            }
        }
        void search_product(const string &target){
            cout << "Search results: ";
            for (const auto &product : products)
            //     if (*product == target)
            //         return true;
            // return false;
                if (product->get_name().find(target) != string::npos){
                    product->view_info();
                }
        }

};