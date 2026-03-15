#include "student.h"
#include <iostream>
#include <string>

//function to make array
void Student::makeArray()
{
	tests = new int[num] {0};
}

//function to get name
void Student::setName(string nm)
{
	name = nm;
}

//function to get ID
void Student::setID(int id)
{
	if (id >= 10 && id <= 99)
	{
		sid = id;
	}
	else
	{
		cout << "Invalid. Can not set id to " << id << " for " << getName() << endl;
		id = 10;
	}
}

//function to showScore
void Student::setScore(int i, int score)
{
	if ((i > 0 && i <= num )&&(score >= 0 && score <= 100))
	{
		tests[i - 1] = score;
	}
	else
	{
		cout << "Invalid. Can not set test " << i << " to " << score <<" for " << getName() << endl;
	}
	
}

//function to display getName
string Student::getName()const
{
	return name;
}

//function to display getID
int Student::getID()const
{
	return sid;
}

//function to display show scores
void Student::showScores()
{
	for (int i = 0; i < num; i++)
	{
		cout << "Test " << i + 1 << " had a score of " << tests[i] << endl;
	}
}

//function to display 
void Student::display()
{
	cout << "\nStudent Name: " << getName() << endl;
	cout << "Student ID: " << getID() << endl;
	showScores();
}