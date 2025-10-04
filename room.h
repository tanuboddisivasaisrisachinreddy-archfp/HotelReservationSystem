#pragma once
#include <string>

class Room {
public:
    int roomNumber;
    bool isOccupied;
    std::string customerName;

    Room(int number);
    void bookRoom(const std::string& name);
    void vacateRoom();
    void display() const;
};