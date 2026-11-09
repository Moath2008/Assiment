#include <iostream>
using namespace std;

// ---------- Structs ----------
struct FeetInches
{
    int feet;
    int inches;
};

struct RoomDimension
{
    FeetInches length;
    FeetInches width;
};

// ---------- Function: cost of carpet for ONE room ----------
double computeTheCarpetingCost(const RoomDimension& room)
{
    // convert feet + inches to feet (12 inches = 1 foot)
    double length = room.length.feet + room.length.inches / 12.0;
    double width = room.width.feet + room.width.inches / 12.0;

    double area = length * width;   // area in square feet
    return area * 18;               // price per square foot = 18
}

// ---------- Main ----------
int main()
{
    int numRooms;

    cout << "Enter the number of rooms: ";
    cin >> numRooms;

    // keep asking until the number is valid
    while (numRooms <= 0)
    {
        cout << "Invalid number, enter again: ";
        cin >> numRooms;
    }

    // dynamic array of rooms
    RoomDimension* rooms = new RoomDimension[numRooms];

    // read the dimensions of each room
    for (int i = 0; i < numRooms; i++)
    {
        cout << "\nRoom " << i + 1 << endl;

        cout << "Length feet: ";
        cin >> rooms[i].length.feet;
        cout << "Length inches: ";
        cin >> rooms[i].length.inches;

        cout << "Width feet: ";
        cin >> rooms[i].width.feet;
        cout << "Width inches: ";
        cin >> rooms[i].width.inches;
    }

    // menu
    int choice = 0;
    while (choice != 3)
    {
        cout << "\n----- MENU -----" << endl;
        cout << "1. Total carpeting cost of the house" << endl;
        cout << "2. Carpeting cost of each room" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            double total = 0;
            for (int i = 0; i < numRooms; i++)
            {
                total = total + computeTheCarpetingCost(rooms[i]);
            }
            cout << "Total cost = Rs. " << total << endl;
        }
        else if (choice == 2)
        {
            for (int i = 0; i < numRooms; i++)
            {
                cout << "Room " << i + 1 << " cost = Rs. "
                     << computeTheCarpetingCost(rooms[i]) << endl;
            }
        }
        else if (choice == 3)
        {
            cout << "Goodbye!" << endl;
        }
        else
        {
            cout << "Wrong choice, try again." << endl;
        }
    }

    // free the memory
    delete[] rooms;

    return 0;
}
