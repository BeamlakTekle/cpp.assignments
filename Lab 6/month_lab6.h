#ifndef MONTH_H
#define MONTH_H

#include <iostream>
#include<string>
using namespace std;

class Month
{
   private:  //Declare private members
	   string name = "January ";
	   int monthNumber = 1;
	   static const int months = 12;

	   enum { January=1, February=2, March, April, May, June, July, August, September,
	        October, November, December};

	   const string monthNames[months]{ "January", "February", "March", "April", "May", "June",
	   "July", "August", "September", "October", "November", "December" };

   public:  //Declare public members
	   //Default constructor
	   Month()
	   {
		   name = "January";
		   monthNumber = 1;
	   }

	   //Constructor that accepts the name of the month as an argument.
	   Month(string nameh)
	   {
		   int count = 0;
		   while (count < 12) {
			   if (monthNames[count] == nameh) {
				   setMonthNumber(count+1);
				   break;
			   }
			   count++;
		   }
		   setName(nameh);
	   }

	   //Constructor that accepts the number of the month as an argument.
	   Month(int monthNum)
	   {
		   setName(" ");
		   setMonthNumber(monthNum);
		   if (monthNum >= 1 && monthNum <= 12)
		   {
			   monthNumber = monthNum;
		   }
		   else
		   {
			   monthNumber = 1;
		   }
	   }

	   //Mutators
	   void setName(string);
	   void setMonthNumber(int);

	   //Accessor
	   string getMonthName()
	   {
		   return name;
	   }
	   int getMonthNumber()
	   {
		   
		   return monthNumber;
	   }

	   Month operator++();  //Overload pre increment
	   Month operator++(int);   //Overload post increment

};

#endif