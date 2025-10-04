#pragma once
#include <string>

class ClubBooking {
public:
    std::string guestName;
    std::string timeSlot;
    bool confirmed;

    ClubBooking(std::string name, std::string slot);
    void display() const;
};