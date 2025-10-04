#include <iostream>
#include "hotel.h"
#include "room_service.h"
#include "club_booking.h"
#include "table_reservation.h"
#include "play_area.h"

int main() {
    Hotel myHotel(10);
    int choice;

    do {
        std::cout << "\n1. Show Available Rooms"
                  << "\n2. Book Room"
                  << "\n3. Vacate Room"
                  << "\n4. Show Occupied Rooms"
                  << "\n5. Exit"
                  << "\n6. Room Service"
                  << "\n7. Club Booking"
                  << "\n8. Table Reservation"
                  << "\n9. Kids Play Area"
                  << "\nChoice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: myHotel.showAvailableRooms(); break;
            case 2: {
                int room;
                std::string name, phone;
                std::cout << "Enter room number: "; std::cin >> room;
                std::cout << "Enter name: "; std::cin >> name;
                std::cout << "Enter phone: "; std::cin >> phone;
                myHotel.bookRoom(room, name, phone);
                break;
            }
            case 3: {
                int room;
                std::cout << "Enter room number to vacate: "; std::cin >> room;
                myHotel.vacateRoom(room);
                break;
            }
            case 4: myHotel.showOccupiedRooms(); break;
            case 5: break;
            case 6: {
                int room;
                std::string item;
                std::cout << "Enter room number: "; std::cin >> room;
                std::cout << "Enter item to order: "; std::cin >> item;
                RoomService rs(room, item);
                rs.display();
                break;
            }
            case 7: {
                std::string name, slot;
                std::cout << "Enter guest name: "; std::cin >> name;
                std::cout << "Enter time slot: "; std::cin >> slot;
                ClubBooking cb(name, slot);
                cb.display();
                break;
            }
            case 8: {
                int table;
                std::string name, slot;
                std::cout << "Enter table number: "; std::cin >> table;
                std::cout << "Enter guest name: "; std::cin >> name;
                std::cout << "Enter time slot: "; std::cin >> slot;
                TableReservation tr(table, name, slot);
                tr.display();
                break;
            }
            case 9: {
                std::string child, contact;
                int age;
                std::cout << "Enter child name: "; std::cin >> child;
                std::cout << "Enter age: "; std::cin >> age;
                std::cout << "Enter guardian contact: "; std::cin >> contact;
                PlayAreaBooking pb(child, age, contact);
                pb.display();
                break;
            }
            default: std::cout << "Invalid choice.\n";
        }
    } while (choice != 5);

    return 0;
}