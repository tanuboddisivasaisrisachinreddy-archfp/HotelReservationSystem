#include "customer.h"
#include <iostream>

Customer::Customer(std::string n, std::string p, int r)
    : name(n), phone(p), roomNumber(r) {}

void Customer::display() const {
    std::cout << "Name: " << name << ", Phone: " << phone 
              << ", Room: " << roomNumber << "\n";
}