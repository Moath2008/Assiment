#include "Employee.h"

// Default constructor: initializes all data with default values
Employee::Employee() : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = 0;
    name = "";
    designation = "";
    hourlyPayRate = 0;
    numberOfHoursWorked = 0;
}

// Parametrized constructor
Employee::Employee(int id, string empName, string empDesignation, int rate, int hours)
    : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = id;
    name = empName;
    designation = empDesignation;
    setHourlyPayRate(rate);          // uses the mutators to validate the values
    setNumberOfHoursWorked(hours);
}

// Destructor: no dynamic memory is used, so nothing to release
Employee::~Employee()
{
}

// Accessors
int Employee::getEmployeeId() const { return EmployeeId; }
string Employee::getName() const { return name; }
string Employee::getDesignation() const { return designation; }
int Employee::getHourlyPayRate() const { return hourlyPayRate; }
int Employee::getNumberOfHoursWorked() const { return numberOfHoursWorked; }
int Employee::getWeeklyWorkingHours() const { return WEEKLY_WORKING_HOURS; }

// Mutators
void Employee::setEmployeeId(int id) { EmployeeId = id; }
void Employee::setName(string empName) { name = empName; }
void Employee::setDesignation(string empDesignation) { designation = empDesignation; }

// The pay rate cannot be negative
void Employee::setHourlyPayRate(int rate)
{
    hourlyPayRate = (rate >= 0) ? rate : 0;
}

// The number of hours cannot be negative
void Employee::setNumberOfHoursWorked(int hours)
{
    numberOfHoursWorked = (hours >= 0) ? hours : 0;
}

// Returns the number of hours worked above the weekly limit
int Employee::calculateOverTime() const
{
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS)
        return numberOfHoursWorked - WEEKLY_WORKING_HOURS;
    return 0;
}

// Regular hours are paid at the normal rate, overtime hours at 1.5 times the rate
int Employee::calculateWeeklySalary() const
{
    int overtime = calculateOverTime();
    int regularHours = numberOfHoursWorked - overtime;

    int regularPay = regularHours * hourlyPayRate;
    int overtimePay = (overtime * hourlyPayRate * 3) / 2; // 1.5 x rate

    return regularPay + overtimePay;
}

// Monthly salary = weekly salary for 4 weeks
int Employee::calculateMonthlySalary() const
{
    return calculateWeeklySalary() * 4;
}
