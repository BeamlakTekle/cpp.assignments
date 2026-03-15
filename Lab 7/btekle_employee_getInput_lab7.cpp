#include "btekle_employee.h"
#include "btekle_hourlyEmployee.h"
#include "btekle_salariedEmployee.h"
#include <iostream>
#include <string>
#include <vector>

const int HOURLY_EMPLOYEE = 1;
const int SALARIED_EMPLOYEE = 2;
const int EXIT = 3;

void getInput(vector <Employee*> & Ve)
{
	int choice;
	int idInput;
	double hoursInput;
	double payRateInput;
	double salaryInput;
	bool bFlag = true;

	do
	{
		cout << "Enter " << HOURLY_EMPLOYEE << " for Hourly Employee" << endl;
		cout << "Enter " << SALARIED_EMPLOYEE << " for Salaried Employee" << endl;
		cout << "Enter " << EXIT << " to stop";
		cin >> choice;

		switch (choice)
		{
		case HOURLY_EMPLOYEE:
			cout << "Enter the ID:";
			cin >> idInput;
			cout << "Enter the number of hours worked:";
			cin >> hoursInput;
			cout << "Enter the pay rate:";
			cin >> payRateInput;

			Ve.push_back(new HourlyEmployee(idInput, hoursInput, payRateInput));
			break;


		case SALARIED_EMPLOYEE:
			cout << "Enter the ID:";
			cin >> idInput;
			cout << "Enter the salary:";
			cin >> salaryInput;
			Ve.push_back(new SalariedEmployee(idInput, salaryInput));
			break;

		case EXIT:
			bFlag = false;
			break;

		default:
			cout << "Error: enter in a valid number. " << endl << endl;
		 }
	} while (bFlag);

}

