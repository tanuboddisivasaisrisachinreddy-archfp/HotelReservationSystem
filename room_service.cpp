#include "room_service.h"
#include <iostream>

RoomService::RoomService(int r, std::string i)
    : roomNumber(r), item(i), status("Pending") {}

void RoomService::display() const {
    std::cout << "Room " << roomNumber << " ordered: " << item
              << " [" << status << "]\n";
}