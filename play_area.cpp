#include "play_area.h"
#include <iostream>

PlayAreaBooking::PlayAreaBooking(std::string name, int a, std::string contact)
    : childName(name), age(a), guardianContact(contact) {}

void PlayAreaBooking::display() const {
    std::cout << "Play Area Booking:\n"
              << "Child: " << childName << " (Age: " << age << ")\n"
              << "Guardian Contact: " << guardianContact << "\n";
}