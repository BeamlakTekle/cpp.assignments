//Beamlak Tekle
//February 10, 2021
//This program contains animal's records.

#include<iostream>
#include<string>
#include<iomanip>
#include<cctype>
#include<cstring>
#include<cstdlib>
using namespace std;

//Declare global constants
const int SIZE = 25;
const int MIN_RECORD = 2;
const int MAX_RECORD = 5;
const int ADDING_ANIMAL = 1;
const int DISPLAYING_ANIMAL = 2;
const int EXIT = 3;
const string LOWER_NONE = "none";
bool bFlag;           //Declare boolean variable

//structure
struct Animal
{
	char animalType[SIZE] = "none";
	int typeCount = 0;
};

//Declare function prototypes
void displayTitle();
void addAnimalRecords(Animal[], int);
void displayAnimalRecords(Animal[], int);

int main()
{
	struct Animal animal;
	bFlag = true;

	//Call function to display the title function.
	displayTitle();

	int animalRecords = 0;
	int choice = 0;

	cout << "How many animal records would you like to store(5 max): ";
	cin >> animalRecords;
	do
	{
		if (animalRecords < MIN_RECORD || animalRecords > MAX_RECORD)
		{
			cout << "Invalid entry! Try again: ";
			cin >> animalRecords;
		}
	} while (animalRecords < MIN_RECORD || animalRecords > MAX_RECORD);

	//dynamically allocated
   static Animal *records = new Animal[animalRecords];
   do
   {
	 
		   cout << ADDING_ANIMAL << ". Add animal(s)" << endl;
		   cout << DISPLAYING_ANIMAL << ". Display animals" << endl;
		   cout << EXIT << ". Quit" << endl << endl;
		   cout << "Menu choice: ";
		   cin >> choice;
		   switch (choice)
		   {
		   case ADDING_ANIMAL:

			   //Calling a function to display the animal record's type and count.
			   addAnimalRecords(records, animalRecords);
			   break;
		   case  DISPLAYING_ANIMAL:

			   //Calling a function to display the output of the animal records..
			   displayAnimalRecords(records, animalRecords);
			   break;
		   case EXIT:
			   bFlag = false;

			   break;
		   default: 
			   cout << "Error: enter in a valid number. " << endl << endl;
		   }
	 
   } while (bFlag);

   delete[] records;
   records = nullptr;
	system("pause");
	return 0;
}//End of main

//Function to display the title.
void displayTitle()
{
	cout << "Copyright 2021 - Howard Community College All rights reserved; unauthorized duplication prohibited." << endl << endl;  //Copyright statement.
}

//Function to display the animal record's type and count.
void addAnimalRecords(Animal* animalRec , int animalRecords)
{
	
	
	
		for (int i = 0; i < animalRecords; i++)
		{

			cin.ignore();
			cout << "Please enter an animal type (none to stop): ";
			cin.getline(animalRec[i].animalType, SIZE);

			for (int j = 0; j < strlen(animalRec[i].animalType); j++)
			{
				animalRec[i].animalType[j] = tolower(animalRec[i].animalType[j]);
			}
			
			if (animalRec[i].animalType == LOWER_NONE)
			{
				cout << endl;
				
			}

			
			do
			{
				cout << "Enter the animal type's count: ";
				cin >> animalRec[i].typeCount;
				if (animalRec[i].typeCount < 0)
				{
					cout << "Invalid value. Please enter a number greater than or equal to 0." << endl;
				}
			} while (animalRec[i].typeCount < 0);
			
		}
		
	
}

//Function to display the output of the animal records..
void displayAnimalRecords(Animal* animalRec, int animalRecords)
{
	
	for (int i = 0; i < animalRecords; i++)
	{
		cout << "Animal: " << animalRec[i].animalType << endl;
		cout << "Count: " << animalRec[i].typeCount << endl << endl << endl;
	}
}