#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "products.h"

using namespace std;

class User{
    protected:
        string name;
        string password;
        bool type;
        vector<Product*> products;
    public:
        // vector<Product*> products;
        User();
        User(string n, string p, bool t){
            name = n;
            password = p;
            type = t;
        }
        ~User(){
            
        }

        string get_name(){
            return name;
        }
        string get_password(){
            return password;
        }
        bool get_type(){
            return type;
        }

        bool search_product(Product &target){
            for (const auto &product : products)
                if (*product == target)
                    return true;
            return false;
        }
        ////////// mallon thelei sto cart
        // void add_product(string name, float price, float quantity){
        //     products.emplace_back(new Product(name, price, quantity));
        //     cout << "Product added in cart successfully\n";
        // }
        void remove_product(string name){
            

        }
        ///////
        void add_product(){

        }
        void edit_cart(){

        }
        void process_order(){

        }
        void order_history(){

        }
};