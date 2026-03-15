//Beamlak Tekle
//March 31, 2022
//Lab 6 Solution
//Computer Science 2
//Howard Community College

#include<iostream>
#include<string>
#include<vector>
#include "Month.h"

using namespace std;

int main()
{
	string nameMon;

	Month m1("February");
	
	cout << m1.getMonthName() << endl;
	cout << m1.getMonthNumber() << endl;

	cout << endl;
	cout << "The name is " << m1.getMonthName() << " and the number is " << m1.getMonthNumber();

	cout << endl <<endl;
	Month m2 = ++m1;
	cout << "The name is " << m1.getMonthName() << " and the number is " << m1.getMonthNumber() <<endl;
	cout << "The name is " << m2.getMonthName() << " and the number is " << m2.getMonthNumber();

	cout << endl <<endl;
	Month m3 = m1++;
	cout << "The name is " << m1.getMonthName() << " and the number is " << m1.getMonthNumber() <<endl;
	cout << "The name is " << m3.getMonthName() << " and the number is " << m3.getMonthNumber();

	cout << endl <<endl;
	
	cout << "Enter the name of a month: ";
	cin >> nameMon;
	Month m4(nameMon);
	m4.setName(nameMon);
	

	cout << "The name is " << m4.getMonthName() << " and the number is " << m4.getMonthNumber() <<endl;

	system("pause");
	return 0;

}


