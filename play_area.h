#pragma once
#include <string>

class PlayAreaBooking {
public:
    std::string childName;
    int age;
    std::string guardianContact;

    PlayAreaBooking(std::string name, int a, std::string contact);
    void display() const;
};