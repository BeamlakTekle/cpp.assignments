#ifndef HOURLYEMPLOYEE_H
#define HOURLYEMPLOYEE_H

#include <iostream>
#include <string>
#include<iomanip>
#include "btekle_employee.h"

using namespace std;

class HourlyEmployee : public Employee
{
private:
	double hours = 0.0;
	double payRate = 0.0;
public:
	HourlyEmployee(int iempID, double dhours, double dpayRate): Employee(iempID)
	{
		hours = dhours;
		payRate = dpayRate;
	}

    double getHours() const
	{
		return hours;
	}

	double getPayRate() const
	{
		return payRate;
	}

	void printPay() 
	{
		cout << setprecision(2) << fixed;
		
		double weekly_pay = hours * payRate;
		cout << "The pay for the hourly employee with ID number " << Employee::getEmpID();
		cout << " is $" << weekly_pay << endl;
	}



};

#endif