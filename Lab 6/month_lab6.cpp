#include "Month.h"
#include <iostream>
#include <string>

//function to get the name of the month
void Month::setName(string nameh)
{
	name = nameh;
}

//function to get the number of the month
void Month::setMonthNumber(int monthNum)
{
	if (monthNum >= 1 && monthNum <= 12)
	{
		monthNumber = monthNum;
	}
	else
	{
		cout << "Invalid. Can not set month number to " << monthNum << " for " << getMonthName() << endl;
		monthNum = 1;
	}
}

//Pre increment
Month Month::operator++()
{
	if (monthNumber == December)
	{
		monthNumber = January;
	}
	else
	{
		++monthNumber;
	}
	name = monthNames[monthNumber - 1];
	return *this;

}

//Post increment
Month Month::operator++(int)
{
	Month tempMonth = *this ;
	if (monthNumber == December)
	{
		monthNumber = January;
	}
	else
	{
		++monthNumber;
	}
	name = monthNames[monthNumber - 1];
	return tempMonth;
}