#include <iostream>
using namespace std;

// Class that acts as a counter variable
class Counter
{
private:
    int i; // holds the value of the counter

public:
    // Initialize counter to zero
    Counter()
    {
        i = 0;
    }

    // Initialize counter with the given value
    Counter(int a_val)
    {
        i = a_val;
    }

    // Destructor displays a message
    ~Counter()
    {
        cout << "Object is destroyed" << endl;
    }

    // Set counter value
    void setCounter(int a_intgr)
    {
        i = a_intgr;
    }

    // Reset counter to 0
    void reset()
    {
        i = 0;
    }

    // Return counter value
    int getCounter() const
    {
        return i;
    }

    // Increment by 1
    void increment()
    {
        i++;
    }

    // Increment by given value
    void increment(int a_val)
    {
        i += a_val;
    }

    // Decrement by 1
    void decrement()
    {
        i--;
    }

    // Decrement by given value
    void decrement(int a_val)
    {
        i -= a_val;
    }
};

// Prints all numbers in the range [start, end] using a Counter object
void printRange(int start, int end)
{
    for (Counter c(start); c.getCounter() <= end; c.increment())
    {
        cout << c.getCounter() << " ";
    }
    cout << endl;
}

int main()
{
    int length, width;

    cout << "Enter length: ";
    cin >> length;
    cout << "Enter width: ";
    cin >> width;

    // Print a rectangle of stars: outer loop = rows, inner loop = columns
    cout << "\nRectangle:\n";
    for (Counter row; row.getCounter() < width; row.increment())
    {
        for (Counter col; col.getCounter() < length; col.increment())
        {
            cout << "*";
        }
        cout << endl;
    }

    // Print all numbers in a user defined range
    int start, end;
    cout << "\nEnter start of range: ";
    cin >> start;
    cout << "Enter end of range: ";
    cin >> end;

    cout << "Numbers in range:\n";
    printRange(start, end);

    return 0;
}
