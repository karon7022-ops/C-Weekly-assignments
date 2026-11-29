/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
#include <string>
using namespace std;

// Class to manage room bookings
class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    // Constructor that initializes attributes and confirms booking
    RoomBooking(string name, int room, int days) {
        guestName = name;
        roomNumber = room;
        daysBooked = days;
        cout << "Room booking confirmed" << endl;
    }

    // Member function to display booking details
    void displayBooking() const {
        cout << "\n--- Booking Details ---" << endl;
        cout << "Guest Name: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Days Booked: " << daysBooked << endl;
    }

    // Destructor to displays cleanup message
    ~RoomBooking() {
        cout << "Booking ended, room released" << endl;
    }
};
int main() {
    string name;
    cout << "Enter guest name: ";
    getline(cin, name);

    int room;
    cout << "Enter room number: ";
    cin >> room;

    int days;
    cout << "Enter number of days booked: ";
    cin >> days;

    RoomBooking booking(name, room, days);
    booking.displayBooking();
}