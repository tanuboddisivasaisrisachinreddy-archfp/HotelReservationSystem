#pragma once
#include <string>

class RoomService {
public:
    int roomNumber;
    std::string item;
    std::string status;

    RoomService(int r, std::string i);
    void display() const;
};