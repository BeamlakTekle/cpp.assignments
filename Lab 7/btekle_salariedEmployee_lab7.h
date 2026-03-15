#ifndef SALARIEDEMPLOYEE_H
#define SALARIEDEMPLOYEE_H

#include <iostream>
#include <string>
#include<iomanip>
#include "btekle_employee.h"
#include "btekle_hourlyEmployee.h"

using namespace std;

class SalariedEmployee : public Employee
{
private: 
	double salary = 0.0;
public: 
	SalariedEmployee(int iempID, double dsalary) : Employee(iempID)
	{
		salary = dsalary;
	}

		double getSalary() const
	{
		return salary;
	}
	void printPay()
	{
		cout << setprecision(2) << fixed;
		
		double weekly_pay = salary / 52;
		cout << "The pay for the hourly employee with ID number " << Employee::getEmpID();
			cout << " is $ " << weekly_pay << endl;
	}

};

#endif