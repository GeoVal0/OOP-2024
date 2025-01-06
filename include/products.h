#pragma once
#include <iostream>
#include <string>

using namespace std;

class Product{
    string name;
    string description;
    string category;
    string subcategory;
    string kg_or_unit;      // bool??
    float price;
    float quantity;
    int id;
    int count;              //metritis statistika

    public:
        Product();
        Product(string n, string d, string c, string s, string k, float p, float q){
            name = n;
            description = d;
            category = c;
            subcategory = s;
            kg_or_unit = k;
            price = p;
            quantity = q;
            // id = i;
            // count = co;
        }
        ~Product() = default;

        string get_name(){
            return name;
        }
        string get_description(){
            return description;
        }
        string get_category(){
            return category;
        }
        string get_subcategory(){
            return subcategory;
        }
        string get_kg_or_unit(){
            return kg_or_unit;
        }
        float get_price(){
            return price;
        }
        float get_quantity(){
            return quantity;
        }
        int get_id(){
            return id;
        }
        int get_count(){
            return count;
        }

        bool operator== (const Product &product){
            return (name == product.name && description == product.description && category == product.category && subcategory == product.subcategory && kg_or_unit == product.kg_or_unit && price == product.price && quantity == product.quantity);
        }
        // friend ostream &operator<< (ostream &os, Product &product){       //υπερφόρτωση τελεστή εξόδου
        //     for (const auto &product : )
        //         os << *person << endl;
        //     return os;
        // }

        void change_name(const string &new_name){
            name = new_name;
        }
        void change_description(const string &new_description){
            description = new_description;
        }
        void change_category(const string &new_category){
            category = new_category;
        }
        void change_subcategory(const string &new_subcategory){
            subcategory = new_subcategory;
        }
        void change_price(float new_price){
            price = new_price;
        } 
        void change_quantity(float new_quantity){
            quantity = new_quantity;
        }
        void reduce_quantity(float amount){
            if (amount <= quantity)
                quantity -= amount;
            else
                cout << "Not enough stock\n";  
        }
        void view_info() const{    //καπου χρειαζεται ιφ αναλογα διαχειριστης πελατης
            cout << name << " " << description << category << subcategory << price << kg_or_unit << quantity << endl;
        }
        // void view_quantity_name(){
        //     cout << quantity << name << endl;
        // }

};