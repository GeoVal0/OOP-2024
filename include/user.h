#pragma once
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include "products.h"

using namespace std;

class User{
    protected:              // protected για να έχει πρόσβαση η παράγωγη κλάση
        string name;
        string password;
        bool type;
        vector<Product*> products;
        
    public:
        User();
        User(string n, string p, bool t){
            name = n;
            password = p;
            type = t;
        }
        ~User(){
            for (const auto &product : products)
                delete product;
        }

        string get_name() const{
            return name;
        }
        string get_password() const{
            return password;
        }
        bool get_type() const{
            return type;
        }
        bool search_product(Product &target){
            for (const auto &product : products)
                if (*product == target)
                    return true;
            return false;
        }

        friend istream &operator>> (istream &is, User &user){
            cout << "Username: ";
            is >> user.name;
            cout << "Password: ";
            is >> user.password;
            cout << "Is Admin?: ";
            is >> user.type;
            return is;
        }
};
