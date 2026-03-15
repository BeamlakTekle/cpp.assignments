#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>

using namespace std;

class Student
{
   private: //Declare private members
	   string name = "None";
	   int sid = 0;
	   int* tests = nullptr;
	   int num = 0;
       void makeArray();     

   public:  //Declare public members
	   //Constructor 1
	   Student()
	   {
		   setName("None");
		   setID(10);
		   num = 3;
		   makeArray();
	   }

	   //Constructor 2
	   Student(int n)
	   {
		   setName("None");
		   setID(10);
		   if (n > 0)
		   {
			   num = n;
		   }
		   else
		   {
			   num = 3;
		   }
		   makeArray();
	   }

	   //Constructor 3
	   Student(string nm, int id, int n)
	   {
		   setName(nm);
		   setID(id);
		   if (n > 0)
		   {
			   num = n;
		   }
		   else
		   {
			   num = 3;
		   }
		   makeArray();
	   }

	   //Mutators
	   void setName(string);
	   void setID(int);
	   void setScore(int, int);

	   //Accessor
	   string getName() const;
	   int getID() const;
	   void showScores();
	   void display();

	   //Destructor
	   ~Student()
	   {
		   delete[] tests;
		   tests = nullptr;
	   }


};


#endif
