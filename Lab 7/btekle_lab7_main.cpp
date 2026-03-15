//Beamlak Tekle
//April 18, 2022
//This is lab 7.

#include<iostream>
#include<string>
#include<vector>
#include "btekle_employee.h"
#include "btekle_hourlyEmployee.h"
#include "btekle_salariedEmployee.h"
#include "btekle_employee_getInput.cpp"
#include "btekle_employee_printList.cpp"

using namespace std;

int main()
{
	vector < Employee*> VEmp;

	getInput(VEmp);
	printList(VEmp);

	cout << "Lab 7 completed by: " << "Beamlak Tekle" << endl << endl;

	system("pause");
	return 0;
}