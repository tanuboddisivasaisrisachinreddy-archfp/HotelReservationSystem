#include "table_reservation.h"
#include <iostream>

TableReservation::TableReservation(int t, std::string name, std::string slot)
    : tableNumber(t), guestName(name), timeSlot(slot) {}

void TableReservation::display() const {
    std::cout << "Table " << tableNumber << " reserved by " << guestName
              << " at " << timeSlot << "\n";
}