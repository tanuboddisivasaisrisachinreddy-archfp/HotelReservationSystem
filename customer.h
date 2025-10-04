#pragma once
#include <string>

class Customer {
public:
    std::string name;
    std::string phone;
    int roomNumber;

    Customer(std::string n, std::string p, int r);
    void display() const;
};