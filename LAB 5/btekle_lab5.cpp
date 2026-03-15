//Beamlak Tekle
//March 24, 2022
//This is an intro to classes and objects lab.

#include <iostream>
#include <string>
#include <iomanip>
#include "student.h"

using namespace std;

int main()
{
	//The three student objects
	Student student1;
	Student student2(4);
	Student student3("Joe", 40, 5);
	double tempscore;

	//Calling the set functions and display function 
	cout << "Calling the set functions" << endl;
	student1.setName("Tom");
	student1.setID(200);
	student2.setName("John");
	student2.setScore(5, 95);
	student3.setScore(4, 105);
	student3.setScore(-5, -105);
	cout << endl;
	
	cout << "Calling the display funcion" ;
	student1.setName("Tom");
	student1.setID(20);
	student1.setScore(1, 75);
	student1.setScore(2, 85);
	student1.setScore(3, 95);
	student1.display();       

	student2.setName("John");
	student2.setID(30);
	student2.setScore(1, 70);
	student2.setScore(2, 80);
	student2.setScore(3, 90);
	student2.setScore(4, 100);
	student2.display();

	student3.setScore(1, 90);
	student3.setScore(2, 91);
	student3.setScore(3, 92);
	student3.setScore(4, 93);
	student3.setScore(5, 94);
	student3.display();

	cout << endl << endl;

	system("pause");
	return 0;
}