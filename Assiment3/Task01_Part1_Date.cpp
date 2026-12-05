#include <iostream>
using namespace std;

// Class that stores a date (month, day, year) with input validation
class Date
{
private:
    int month;
    int day;
    int year;

public:
    // Default constructor: sets the date to 1/1/2000
    Date()
    {
        month = 1;
        day = 1;
        year = 2000;
    }

    // Mutator for month: accepts only values from 1 to 12
    void setMonth(int m)
    {
        if (m >= 1 && m <= 12)
            month = m;
        else
            cout << "Invalid month! Month must be between 1 and 12.\n";
    }

    // Mutator for day: accepts only values from 1 to 31
    void setDay(int d)
    {
        if (d >= 1 && d <= 31)
            day = d;
        else
            cout << "Invalid day! Day must be between 1 and 31.\n";
    }

    // Mutator for year
    void setYear(int y)
    {
        year = y;
    }

    // Returns the name of the current month
    const char* getMonthName() const
    {
        const char* names[12] = {"January", "February", "March", "April",
                                 "May", "June", "July", "August",
                                 "September", "October", "November", "December"};
        return names[month - 1];
    }

    // Form 1: 12/25/2012
    void printForm1() const
    {
        cout << month << "/" << day << "/" << year << endl;
    }

    // Form 2: December 25, 2012
    void printForm2() const
    {
        cout << getMonthName() << " " << day << ", " << year << endl;
    }

    // Form 3: 25 December 2012
    void printForm3() const
    {
        cout << day << " " << getMonthName() << " " << year << endl;
    }
};

int main()
{
    Date d;
    int m, dy, y;

    // Keep asking until a valid month is entered
    do
    {
        cout << "Enter month (1-12): ";
        cin >> m;
        if (m < 1 || m > 12)
            cout << "Invalid month! Try again.\n";
    } while (m < 1 || m > 12);
    d.setMonth(m);

    // Keep asking until a valid day is entered
    do
    {
        cout << "Enter day (1-31): ";
        cin >> dy;
        if (dy < 1 || dy > 31)
            cout << "Invalid day! Try again.\n";
    } while (dy < 1 || dy > 31);
    d.setDay(dy);

    cout << "Enter year: ";
    cin >> y;
    d.setYear(y);

    cout << "\nThe date in different forms:\n";
    d.printForm1();
    d.printForm2();
    d.printForm3();

    return 0;
}
