#include "btekle_employee.h"
#include "btekle_hourlyEmployee.h"
#include "btekle_salariedEmployee.h"
#include <iostream>
#include <string>
#include <vector>

void printList(const vector <Employee*>& Ve)
{
	for (Employee* employee : Ve)
	{
		employee->printPay();
	}
}