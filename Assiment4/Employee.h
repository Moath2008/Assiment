#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
using namespace std;

// Class that stores the data of an employee and calculates his/her salary
class Employee
{
private:
    int EmployeeId;
    string name;
    string designation;
    int hourlyPayRate;
    int numberOfHoursWorked;
    const int WEEKLY_WORKING_HOURS; // regular working hours per week

public:
    // Default constructor
    Employee();

    // Parametrized constructor
    Employee(int id, string empName, string empDesignation, int rate, int hours);

    // Destructor
    ~Employee();

    // Accessors
    int getEmployeeId() const;
    string getName() const;
    string getDesignation() const;
    int getHourlyPayRate() const;
    int getNumberOfHoursWorked() const;
    int getWeeklyWorkingHours() const;

    // Mutators
    void setEmployeeId(int id);
    void setName(string empName);
    void setDesignation(string empDesignation);
    void setHourlyPayRate(int rate);
    void setNumberOfHoursWorked(int hours);

    // Salary calculations
    int calculateOverTime() const;      // extra hours above the weekly limit
    int calculateWeeklySalary() const;  // regular pay + overtime pay (1.5x)
    int calculateMonthlySalary() const; // weekly salary * 4 weeks
};

#endif
