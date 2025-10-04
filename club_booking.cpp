#include "club_booking.h"
#include <iostream>

ClubBooking::ClubBooking(std::string name, std::string slot)
    : guestName(name), timeSlot(slot), confirmed(true) {}

void ClubBooking::display() const {
    std::cout << "Club Booking: " << guestName << " at " << timeSlot
              << " [" << (confirmed ? "Confirmed" : "Pending") << "]\n";
}