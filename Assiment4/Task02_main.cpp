#include <iostream>
#include "Box.h"
using namespace std;

// Sorts the array of boxes in ascending order of volume (bubble sort)
void sortArray(Box* boxArray, const int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (boxArray[j].getVolume() > boxArray[j + 1].getVolume())
            {
                Box temp = boxArray[j];
                boxArray[j] = boxArray[j + 1];
                boxArray[j + 1] = temp;
            }
        }
    }
}

// Prints all the boxes with their volumes
void printBoxes(const Box* boxArray, const int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Box " << i + 1 << ": "
             << boxArray[i].getLength() << " x "
             << boxArray[i].getWidth() << " x "
             << boxArray[i].getHeight()
             << "  -> Volume = " << boxArray[i].getVolume() << endl;
    }
}

int main()
{
    int size;

    // Keep asking until a positive size is entered
    do
    {
        cout << "Enter the number of boxes: ";
        cin >> size;
        if (size <= 0)
            cout << "Invalid size! Try again.\n";
    } while (size <= 0);

    // Dynamic array of boxes
    Box* boxArray = new Box[size];

    // Read the specification of each box
    for (int i = 0; i < size; i++)
    {
        int l, w, h;
        cout << "\nBox " << i + 1 << endl;
        cout << "Enter length: ";
        cin >> l;
        cout << "Enter width: ";
        cin >> w;
        cout << "Enter height: ";
        cin >> h;

        boxArray[i].setLength(l);
        boxArray[i].setWidth(w);
        boxArray[i].setHeight(h);
    }

    cout << "\nBoxes before sorting:\n";
    printBoxes(boxArray, size);

    sortArray(boxArray, size);

    cout << "\nBoxes after sorting (ascending by volume):\n";
    printBoxes(boxArray, size);

    // Release the memory to avoid a memory leak
    delete[] boxArray;
    boxArray = nullptr;

    return 0;
}
