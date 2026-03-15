#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <string>

using namespace std;

class Employee
{
   private:
	  int empID = 0;
   public:
	   Employee (int emp)
	   {
		   empID = emp;
	   }

	   int getEmpID() const
	   {
		   return empID;
	   }
	  

	virtual void printPay() = 0
	{
	}
	
};

#endif
