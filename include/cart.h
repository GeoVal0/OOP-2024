#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "products.h"

using namespace std;

class Cart{
    string product;
    vector<Product> products;
    public:
        void view_cart(){
            float total = 0.0;
            cout << "---CART START---" << endl;
            for (auto &product : products){
                // product.view_quantity_name();             //prepei na bgazei mono posotita onoma kai synoliki timi
                cout << product.get_quantity() << product.get_name() << endl;
                total += product.get_quantity() * product.get_price();
            }
            cout << "---CART END---" << endl;
            cout << "Total Cost: " << total;
        }
        void add_product(){
            
        }
        void checkout(){
            
        }
};