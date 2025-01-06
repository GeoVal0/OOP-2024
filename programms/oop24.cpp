#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/products.h"
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/user.h"
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/admin.h"
#include "/mnt/c/Users/georg/OOP/oop2425-sdi2200026-sdi2200229/include/eshop.h"

// int main() {
//     Eshop shop;
//     shop.initialize("files/users.txt", "files/products.txt", "files/categories.txt");

//     int choice;
//     do {
//         std::cout << "\nEshop Management:\n";
//         std::cout << "1. Login\n";
//         std::cout << "2. Logout\n";
//         std::cout << "3. Search Product\n";
//         std::cout << "4. Add Product to Cart\n";
//         std::cout << "5. View Cart\n";
//         std::cout << "0. Exit\n";
//         std::cout << "Enter your choice: ";
//         std::cin >> choice;

//         switch (choice) {
//         case 1: {
//             std::string username, password;
//             std::cout << "Enter username: ";
//             std::cin >> username;
//             std::cout << "Enter password: ";
//             std::cin >> password;
//             shop.login(username, password);
//             break;
//         }
//         case 2:
//             shop.logout();
//             break;
//         case 3: {
//             std::string query;
//             std::cout << "Enter product name to search: ";
//             std::cin.ignore();
//             std::getline(std::cin, query);
//             shop.searchProduct(query);
//             break;
//         }
//         case 4: {
//             int product_id, quantity;
//             std::cout << "Enter product ID to add to cart: ";
//             std::cin >> product_id;
//             std::cout << "Enter quantity: ";
//             std::cin >> quantity;
//             shop.addToCart(product_id, quantity);
//             break;
//         }
//         case 5:
//             shop.viewCart();
//             break;
//         case 0:
//             std::cout << "Exiting...\n";
//             break;
//         default:
//             std::cout << "Invalid choice. Try again.\n";
//         }
//     } while (choice != 0);
    // return 0;
// }

    // Admin admin;
    // admin.add_product("Apple", "Fresh red apples", "Fruits", 1.5, 100);
    // return 0;


    int main() {
    // Eshop shop;
    // shop.add_product("Apple pie", "Fresh red apples", "Food", "Fruits", "kg", 1.5, 100.0);
    // shop.add_product("Orange", "Freshly squeezed orange juice", "Food", "Fruits", "kg", 2.0, 50.0);

    // string query;
    // cout << "Enter product name to search: ";
    // cin >> query;
    // shop.search_product(query);
    Eshop shop;
    shop.add_product("Orange", "Freshly squeezed orange juice", "Food", "Fruits", "kg", 2.0, 50.0);
    shop.add_product("Apple pie", "Fresh red apples", "Food", "Fruits", "kg", 1.5, 100.0);
    

    string query;
    cout << "Enter product name to search: ";
    cin.ignore(); // Αγνοούμε την προηγούμενη νέα γραμμή
    getline(cin, query); // Διαβάζουμε ολόκληρη τη γραμμή
    shop.search_product(query);

    return 0;
    }




// int main(int argc, char *argv[]) {
//     if (argc != 4) {
//         std::cerr << "Usage: " << argv[0] << " <categories file> <products file> <users file>\n";
//         return 1;
//     }

//     std::string categories_file = argv[1];
//     std::string products_file = argv[2];
//     std::string users_file = argv[3];

//     Eshop shop;
//     shop.initialize(users_file, products_file, categories_file);

//     int choice;
//     do {
//         std::cout << "\nEshop Management:\n";
//         std::cout << "1. Login\n";
//         std::cout << "2. Logout\n";
//         std::cout << "3. Search Product\n";
//         std::cout << "4. Add Product to Cart\n";
//         std::cout << "5. View Cart\n";
//         std::cout << "0. Exit\n";
//         std::cout << "Enter your choice: ";
//         std::cin >> choice;

//         switch (choice) {
//         case 1: {
//             std::string username, password;
//             std::cout << "Enter username: ";
//             std::cin >> username;
//             std::cout << "Enter password: ";
//             std::cin >> password;
//             shop.login(username, password);
//             break;
//         }
//         case 2:
//             shop.logout();
//             break;
//         case 3: {
//             std::string query;
//             std::cout << "Enter product name to search: ";
//             std::cin.ignore();
//             std::getline(std::cin, query);
//             shop.search_product(query);
//             break;
//         }
//         case 4: {
//             int product_id, quantity;
//             std::cout << "Enter product ID to add to cart: ";
//             std::cin >> product_id;
//             std::cout << "Enter quantity: ";
//             std::cin >> quantity;
//             shop.addToCart(product_id, quantity);
//             break;
//         }
//         case 5:
//             shop.viewCart();
//             break;
//         case 0:
//             std::cout << "Exiting...\n";
//             break;
//         default:
//             std::cout << "Invalid choice. Try again.\n";
//         }
//     } while (choice != 0);

//     return 0;
// }
