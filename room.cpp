#include "room.h"
#include <iostream>

Room::Room(int number) : roomNumber(number), isOccupied(false), customerName("") {}

void Room::bookRoom(const std::string& name) {
    isOccupied = true;
    customerName = name;
}

void Room::vacateRoom() {
    isOccupied = false;
    customerName = "";
}

void Room::display() const {
    std::cout << "Room " << roomNumber << " - "
              << (isOccupied ? "Occupied by " + customerName : "Available") << "\n";
}