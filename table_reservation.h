#pragma once
#include <string>

class TableReservation {
public:
    int tableNumber;
    std::string guestName;
    std::string timeSlot;

    TableReservation(int t, std::string name, std::string slot);
    void display() const;
};