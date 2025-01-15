#pragma once
#include <iostream>
#include <sstream>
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
    // vector<User*> users;
        // vector<Product*> products;
        User();
        User(string n, string p, bool t){
            name = n;
            password = p;
            type = t;
        }
        ~User(){
<<<<<<< HEAD
            
=======
            for (const auto &product : products)
                delete product;
>>>>>>> c4d24e0 (new features)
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
        ////////// mallon thelei sto cart
        // void add_product(string name, float price, float quantity){
        //     products.emplace_back(new Product(name, price, quantity));
        //     cout << "Product added in cart successfully\n";
        // }
        friend istream &operator>> (istream &is, User &user){
            cout << "Username: ";
            is >> user.name;
            cout << "Password: ";
            is >> user.password;
            cout << "Is Admin?: ";
            is >> user.type;
            return is;
        }


// static vector<User> load_users(const string& filename) {
//         vector<User> users;
//         ifstream file(filename);
//         string line;

//         if (!file.is_open()) {
//             cerr << "Error: Could not open users file at path: " << filename << endl;
//             return users;
//         }

//         while (getline(file, line)) {
//             stringstream ss(line);
//             string user, pass;
//             int admin;
//             getline(ss, user, ',');
//             getline(ss, pass, ',');
//             ss >> admin;

//             users.push_back(User(user, pass, admin == 1));
//         }
//         file.close();
//         return users;
//     }

//     static void save_users(const string& filename, const vector<User>& users) {
//         ofstream file(filename);
//         if (!file.is_open()) {
//             cerr << "Error: Could not open users file for saving at path: " << filename << endl;
//             return;
//         }

//         for (const auto& user : users) {
//             file << user.get_name() << "," << user.get_password() << "," << (user.get_type() ? 1 : 0) << endl;
//         }
//         file.close();
//     }

        void remove_from_cart(){
            

        }
        ///////
        void add_to_cart(){

        }
        void edit_cart(){

        }
        void process_order(){

        }
        void order_history(){

        }
};