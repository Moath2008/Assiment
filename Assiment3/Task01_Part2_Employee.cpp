#include <iostream>
#include <string>
using namespace std;

// Class that represents an employee
class Employee
{
private:
    string name;
    int idNumber;
    string department;
    string position;

public:
    // Default constructor
    Employee()
    {
        name = "";
        idNumber = 0;
        department = "";
        position = "";
    }

    // Constructor with name and ID only
    Employee(string n, int id)
    {
        name = n;
        idNumber = id;
        department = "";
        position = "";
    }

    // Constructor with all data
    Employee(string n, int id, string dept, string pos)
    {
        name = n;
        idNumber = id;
        department = dept;
        position = pos;
    }

    // Mutators
    void setName(string n) { name = n; }
    void setIdNumber(int id) { idNumber = id; }
    void setDepartment(string dept) { department = dept; }
    void setPosition(string pos) { position = pos; }

    // Accessors
    string getName() const { return name; }
    int getIdNumber() const { return idNumber; }
    string getDepartment() const { return department; }
    string getPosition() const { return position; }
};

// Prints the data of one employee
void printEmployee(const Employee& e)
{
    cout << "Name      : " << e.getName() << endl;
    cout << "ID Number : " << e.getIdNumber() << endl;
    cout << "Department: " << e.getDepartment() << endl;
    cout << "Position  : " << e.getPosition() << endl;
    cout << "-----------------------------" << endl;
}

int main()
{
    // Five employee objects using the full constructor
    Employee e1("Susan Meyers", 47899, "Accounting", "Vice President");
    Employee e2("Mark Jones", 39119, "IT", "Programmer");
    Employee e3("Jay Rogers", 81447, "Manufacturing", "Engineer");
    Employee e4("Lionel Messi", 52362, "HR", "Manager");
    Employee e5("Roger Federer", 54124, "Finance", "Auditor");

    printEmployee(e1);
    printEmployee(e2);
    printEmployee(e3);
    printEmployee(e4);
    printEmployee(e5);

    // Demonstration of the other two constructors and the mutators
    Employee e6;
    Employee e7("Ali Hassan", 11111);
    e6.setName("Sara Ahmed");
    e6.setIdNumber(22222);
    e6.setDepartment("Sales");
    e6.setPosition("Manager");

    cout << "\nDemo of default / two-argument constructors:\n";
    printEmployee(e6);
    printEmployee(e7);

    return 0;
}
