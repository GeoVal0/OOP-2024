#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "products.h"

using namespace std;

class Cart{
<<<<<<< HEAD
    string product;
    vector<Product> products;
=======
    // string product;
    // vector<pair<Product*, float>> products;
    vector<Product*> products;
    vector<pair<Product*, float>> cart;
>>>>>>> c4d24e0 (new features)
    public:
        void view_cart(){
            float total = 0.0;
            cout << "---CART START---" << endl;
            for (auto &product : products){
                // product.view_quantity_name();             //prepei na bgazei mono posotita onoma kai synoliki timi
<<<<<<< HEAD
                cout << product.get_quantity() << product.get_name() << endl;
                total += product.get_quantity() * product.get_price();
=======
                cout << product->get_quantity() << product->get_name() << endl;
                total += product->get_quantity() * product->get_price();
>>>>>>> c4d24e0 (new features)
            }
            cout << "---CART END---" << endl;
            cout << "Total Cost: " << total;
        }
<<<<<<< HEAD
        void add_product(){
            
        }
        void checkout(){
            
        }
=======
    //     void add_product(Product product, float quantity){
    //            for (auto &product : products) {
    //         if (product->get_name() == product->get_name()) {
    //             product->quantity += quantity; // Αυξήστε την ποσότητα
    //             std::cout << "Updated quantity of " << product->get_name() << " to " << item.quantity << std::endl;
    //             return;
    //         }
    //     }
    //     // Αν το προϊόν δεν υπάρχει, προσθέστε το στο καλάθι
    //     items.emplace_back(product, quantity);
    //     std::cout << "Added " << quantity << " of " << product->get_name() << " to the cart." << std::endl;
    // }
        // }


    // void view_cart() {
    //     float total = 0.0;
    //     cout << "---CART START---" << endl;
    //     for (const auto &item : products) {
    //         Product* product = item.first;
    //         float quantity = item.second;
    //         cout << quantity << " x " << product->get_name() << " - Total: " << (quantity * product->get_price()) << endl;
    //         total += quantity * product->get_price();
    //     }
    //     cout << "---CART END---" << endl;
    //     cout << "Total Cost: " << total << endl;
    // }

    // void add_to_cart(Product* product, float quantity) {
    //     for (auto &item : products) {
    //         if (item.first->get_name() == product->get_name()) {
    //             item.second += quantity; // Αυξήστε την ποσότητα
    //             cout << "Updated quantity of " << product->get_name() << " to " << item.second << endl;
    //             return;
    //         }
    //     }
    //     // Αν το προϊόν δεν υπάρχει, προσθέστε το στο καλάθι
    //     products.emplace_back(product, quantity);
    //     cout << "Added " << quantity << " of " << product->get_name() << " to the cart." << endl;
    // }

    // void view_cart() {
    //     float total = 0.0;
    //     cout << "---CART START---" << endl;
    //     for (const auto &item : products) {
    //         Product* product = item.first;
    //         float quantity = item.second;
    //         cout << quantity << " x " << product->get_name() << " - Total: " << (quantity * product->get_price()) << endl;
    //         total += quantity * product->get_price();
    //     }
    //     cout << "---CART END---" << endl;
    //     cout << "Total Cost: " << total << endl;
    // }

    // void view_cart() {
    //     float total = 0.0;
    //     cout << "---CART START---" << endl;
    //     for (const auto &item : products) {
    //         Product* product = item.first;
    //         float quantity = item.second;
    //         cout << quantity << " x " << product->get_name() << " - Total: " << (quantity * product->get_price()) << endl;
    //         total += quantity * product->get_price();
    //     }
    //     cout << "---CART END---" << endl;
    //     cout << "Total Cost: " << total << endl;
    // }

    // void add_to_cart(const string &product_name, float quantity) {
    //     // Αναζητήστε το προϊόν με βάση το όνομα
    //     for (auto &item : products) {
    //         if (item.first->get_name() == product_name) {
    //             item.second += quantity; // Αυξήστε την ποσότητα
    //             cout << "Updated quantity of " << product_name << " to " << item.second << endl;
    //             return;
    //         }
    //     }

    //     // Αν το προϊόν δεν υπάρχει, πρέπει να το βρείτε από τη λίστα προϊόντων
    //     // Υποθέτοντας ότι έχετε μια λίστα προϊόντων (π.χ. vector<Product*> all_products)
    //     Product* found_product = nullptr; // Δείκτης στο προϊόν που θα βρείτε

    //     // Αναζητήστε το προϊόν στη λίστα προϊόντων
    //     for (const auto &product : all_products) {
    //         if (product->get_name() == product_name) {
    //             found_product = product;
    //             break;
    //         }
    //     }

    //     // Αν βρείτε το προϊόν, προσθέστε το στο καλάθι
    //     if (found_product) {
    //         products.emplace_back(found_product, quantity);
    //         cout << "Added " << quantity << " of " << product_name << " to the cart." << endl;
    //     } else {
    //         cout << "Product not found: " << product_name << endl;
    //     }
    // }

    // void add_to_cart(Product* product, float quantity) {
    //     for (auto &item : products) {
    //         if (item.first->get_name() == product->get_name()) {
    //             item.second += quantity; // Αυξήστε την ποσότητα
    //             cout << "Updated quantity of " << product->get_name() << " to " << item.second << endl;
    //             return;
    //         }
    //     }
    //     products.emplace_back(product, quantity);
    //     cout << "Added " << quantity << " of " << product->get_name() << " to the cart." << endl;
    // }
//     void add_to_cart(const string &product_name, float quantity) {
//     // Αναζητήστε το προϊόν με βάση το όνομα
//     Product* found_product = nullptr;

//     for (const auto &product : products) {
//         if (product->get_name().find(product_name) != string::npos) {
//             found_product = product;
//             break;
//         }
//     }

//     // Αν βρείτε το προϊόν, προσθέστε το στο καλάθι
//     if (found_product) {
//         for (auto &item : products) {
            
//         }
//         products.emplace_back(found_product, quantity);
//         cout << "Added " << quantity << " of " << found_product->get_name() << " to the cart." << endl;
//     } else {
//         cout << "Product not found: " << product_name << endl;
//     }
// }

void add_to_cart(const string &product_name, int quantity) {
    for (auto &product : products) {
        // Έλεγχος αν το όνομα του προϊόντος ταιριάζει
        if (product->get_name().find(product_name) != string::npos) {
            // Έλεγχος αν η ποσότητα είναι διαθέσιμη
            if (product->get_quantity() >= quantity) {
                // Μείωση ποσότητας στο απόθεμα
                product->change_quantity(product->get_quantity() - quantity);

                // Προσθήκη στο καλάθι
                cart.push_back({product, quantity});
                cout << "Product '" << product->get_name() << "' with quantity " << quantity << " added to cart successfully.\n";
            } else {
                cout << "Insufficient quantity for product '" << product->get_name() << "'. Available: " << product->get_quantity() << ".\n";
            }
            return;
        }
    }

    // Αν δεν βρεθεί προϊόν
    cout << "Product '" << product_name << "' not found.\n";
}


    // void remove_from_cart(const string &product_name) {
    //     for (auto it = products.begin(); it != products.end(); ++it) {
    //         if (it->first->get_name() == product_name) {
    //             products.erase(it);
    //             cout << "Removed " << product_name << " from cart." << endl;
    //             return;
    //         }
    //     }
    //     cout << "Product not found in cart: " << product_name << endl;
    // }
        // void checkout(){
            
        // }
>>>>>>> c4d24e0 (new features)
};