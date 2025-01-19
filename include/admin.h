#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "user.h"
#include "products.h"

using namespace std;

class Admin: public User{
    public:
        Admin();
        Admin(string n, string p, bool t): User(n, p, t){} // χρήση initializer list και χρ΄ήση constructor βασικής κλάσης User
        ~Admin();
};
