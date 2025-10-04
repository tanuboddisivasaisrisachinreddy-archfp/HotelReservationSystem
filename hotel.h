#pragma once
#include <vector>
#include "room.h"
#include "customer.h"

class Hotel {
private:
    std::vector<Room> rooms;
    std::vector<Customer> customers;

public:
    Hotel(int totalRooms);
    void showAvailableRooms() const;
    void bookRoom(int roomNumber, const std::string& name, const std::string& phone);
    void vacateRoom(int roomNumber);
    void showOccupiedRooms() const;
};