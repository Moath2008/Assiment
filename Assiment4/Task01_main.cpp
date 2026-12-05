#include <iostream>
#include "Employee.h"
using namespace std;

// Prints the data and the salaries of one employee
void printEmployee(const Employee& e)
{
    cout << "ID                : " << e.getEmployeeId() << endl;
    cout << "Name              : " << e.getName() << endl;
    cout << "Designation       : " << e.getDesignation() << endl;
    cout << "Hourly pay rate   : " << e.getHourlyPayRate() << endl;
    cout << "Hours worked      : " << e.getNumberOfHoursWorked() << endl;
    cout << "Overtime hours    : " << e.calculateOverTime() << endl;
    cout << "Weekly salary     : " << e.calculateWeeklySalary() << endl;
    cout << "Monthly salary    : " << e.calculateMonthlySalary() << endl;
    cout << "-----------------------------------" << endl;
}

int main()
{
    // Employee with overtime (52 hours, rate 100)
    Employee e1(1, "Ahmed Ali", "Developer", 100, 52);

    // Employee without overtime
    Employee e2(2, "Sara Hassan", "Tester", 80, 38);

    // Employee created with the default constructor, then filled with mutators
    Employee e3;
    e3.setEmployeeId(3);
    e3.setName("Omar Khalid");
    e3.setDesignation("Manager");
    e3.setHourlyPayRate(150);
    e3.setNumberOfHoursWorked(45);

    printEmployee(e1);
    printEmployee(e2);
    printEmployee(e3);

    return 0;
}
