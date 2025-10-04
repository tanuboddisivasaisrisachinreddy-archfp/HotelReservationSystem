#include "hotel.h"
#include <iostream>
#include <algorithm>

Hotel::Hotel(int totalRooms) {
    for (int i = 1; i <= totalRooms; ++i)
        rooms.emplace_back(i);
}

void Hotel::showAvailableRooms() const {
    for (const auto& room : rooms)
        if (!room.isOccupied)
            room.display();
}

void Hotel::bookRoom(int roomNumber, const std::string& name, const std::string& phone) {
    if (roomNumber < 1 || roomNumber > rooms.size()) {
        std::cout << "Invalid room number.\n";
        return;
    }
    Room& room = rooms[roomNumber - 1];
    if (room.isOccupied) {
        std::cout << "Room already occupied.\n";
        return;
    }
    room.bookRoom(name);
    customers.emplace_back(name, phone, roomNumber);
    std::cout << "Room booked successfully.\n";
}

void Hotel::vacateRoom(int roomNumber) {
    if (roomNumber < 1 || roomNumber > rooms.size()) {
        std::cout << "Invalid room number.\n";
        return;
    }
    Room& room = rooms[roomNumber - 1];
    if (!room.isOccupied) {
        std::cout << "Room is already vacant.\n";
        return;
    }
    room.vacateRoom();
    customers.erase(std::remove_if(customers.begin(), customers.end(),
        [roomNumber](const Customer& c) { return c.roomNumber == roomNumber; }),
        customers.end());
    std::cout << "Room vacated successfully.\n";
}

void Hotel::showOccupiedRooms() const {
    for (const auto& room : rooms)
        if (room.isOccupied)
            room.display();
}