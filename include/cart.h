#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "products.h"

using namespace std;

class Cart{
    vector<Product*> products;      // vectror με τα προιόντα του καλαθιού
    public:
        void view_cart(){
            float total = 0.0;
            cout << "---CART START---" << endl;
            for (auto &product : products){
                cout << product->get_quantity() << product->get_name() << endl;
                total += product->get_quantity() * product->get_price();
            }
            cout << "---CART END---" << endl;
            cout << "Total Cost: " << total;
        }
};
