#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

struct Room {
    int roomNumber;
    string guestName;
    string roomType;
    bool isBooked;
    double pricePerNight;
};

class HotelManagementSystem {
private:
    vector<Room> rooms;

public:
    HotelManagementSystem() {
        // Initialize 10 rooms (5 Standard, 5 Deluxe)
        for (int i = 1; i <= 5; ++i) {
            rooms.push_back({100 + i, "Empty", "Standard", false, 100.0});
        }
        for (int i = 1; i <= 5; ++i) {
            rooms.push_back({200 + i, "Empty", "Deluxe", false, 200.0});
        }
    }

    void displayAvailableRooms() {
        cout << "\n--- Available Rooms ---\n";
        cout << left << setw(10) << "Room No" << setw(15) << "Type" << setw(10) << "Price/Night" << endl;
        cout << "-----------------------------------\n";
        bool found = false;
        for (const auto& room : rooms) {
            if (!room.isBooked) {
                cout << left << setw(10) << room.roomNumber 
                     << setw(15) << room.roomType 
                     << "$" << setw(9) << room.pricePerNight << endl;
                found = true;
            }
        }
        if (!found) cout << "No rooms available!\n";
    }

    void bookRoom() {
        int roomNum;
        string name;
        cout << "\nEnter Room Number to book: ";
        cin >> roomNum;

        for (auto& room : rooms) {
            if (room.roomNumber == roomNum) {
                if (room.isBooked) {
                    cout << "Room is already occupied!\n";
                    return;
                }
                cout << "Enter Guest Name: ";
                cin.ignore();
                getline(cin, name);
                
                room.guestName = name;
                room.isBooked = true;
                cout << "Room " << roomNum << " successfully booked for " << name << "!\n";
                return;
            }
        }
        cout << "Invalid Room Number!\n";
    }

    void checkOutRoom() {
        int roomNum;
        int nights;
        cout << "\nEnter Room Number for checkout: ";
        cin >> roomNum;

        for (auto& room : rooms) {
            if (room.roomNumber == roomNum) {
                if (!room.isBooked) {
                    cout << "Room is already vacant!\n";
                    return;
                }
                cout << "Enter number of nights stayed: ";
                cin >> nights;

                double totalBill = room.pricePerNight * nights;
                cout << "\n--- Bill Receipt ---\n";
                cout << "Guest Name: " << room.guestName << endl;
                cout << "Room Type: " << room.roomType << endl;
                cout << "Total Bill: $" << totalBill << endl;
                cout << "Thank you for staying with us!\n";

                // Reset room status
                room.guestName = "Empty";
                room.isBooked = false;
                return;
            }
        }
        cout << "Invalid Room Number!\n";
    }

    void viewGuestRecord() {
        cout << "\n--- Guest Records ---\n";
        cout << left << setw(10) << "Room No" << setw(20) << "Guest Name" << setw(15) << "Room Type" << endl;
        cout << "------------------------------------------------\n";
        bool found = false;
        for (const auto& room : rooms) {
            if (room.isBooked) {
                cout << left << setw(10) << room.roomNumber 
                     << setw(20) << room.guestName 
                     << setw(15) << room.roomType << endl;
                found = true;
            }
        }
        if (!found) cout << "No current guests in the hotel.\n";
    }
};

int main() {
    HotelManagementSystem hotel;
    int choice;

    do {
        cout << "\n===== HOTEL MANAGEMENT SYSTEM =====\n";
        cout << "1. View Available Rooms\n";
        cout << "2. Book a Room\n";
        cout << "3. Check-Out (Generate Bill)\n";
        cout << "4. View Guest Records\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";
        cin >> choice;

        switch (choice) {
            case 1:
                hotel.displayAvailableRooms();
                break;
            case 2:
                hotel.bookRoom();
                break;
            case 3:
                hotel.checkOutRoom();
                break;
            case 4:
                hotel.viewGuestRecord();
                break;
            case 5:
                cout << "Exiting system. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}