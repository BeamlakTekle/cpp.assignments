//Beamlak Tekle
//February 17, 2022
//This program contains animal's record using structure and vector.

#include<iostream>
#include<string>
#include<cctype>
#include<vector>

using namespace std;

//Declare global constants
const int MAX_ANIMALS = 5;
const int ADDING_ANIMAL = 1;
const int DISPLAYING_ANIMAL = 2;
const int EXIT = 3;

//Define struct for animals
struct Animal
{
	string animalType = " ";
	int animalCount = 0;

};

//Declare function prototypes
void displayTitle();
string toLowerCase(string);
void addAnimals(vector<Animal>&);
void displayAnimal(vector<Animal>&);

int main()
{
	vector<Animal> animals;

	//Call function to display the title function.
	displayTitle();

	//Defining and assigning variables.
	int choice = 0;
	bool bFlag = true;

	do
	{
        cout << ADDING_ANIMAL << ". Add animal(s)" << endl;
		cout << DISPLAYING_ANIMAL << ". Display animals" << endl;
		cout << EXIT << ". Quit" << endl << endl;
		cout << "Menu choice: ";
		cin >> choice;
		cout << endl;
		switch (choice)
		{
		case ADDING_ANIMAL:
           //Calling a function to input the types and counts of the animals.
			addAnimals(animals);
			break;

		case  DISPLAYING_ANIMAL:
          //Calling a function to display the animal records.
		     displayAnimal(animals);
			break;

		case EXIT:
			bFlag = false;
            break;

		default:
			cout << "Error: enter in a valid number. " << endl << endl;
		}

    } while (bFlag);

	system("pause");
	return 0;

}//end of main

//Function to display the title.
void displayTitle()
{
	cout << "Copyright 2021 - Howard Community College All rights reserved; unauthorized duplication prohibited." << endl << endl;  //Copyright statement.
}

//Function to change to lower case.
string toLowerCase(string stringToLower)
{
	int size = stringToLower.size();
	for (int i = 0; i < size; i++)
		stringToLower[i] = tolower(stringToLower[i]);
	return stringToLower;
}

//Function to input the types and counts of the animals.
void addAnimals(vector<Animal>& animalsVec)
{
	Animal tempAnimal;
	while (animalsVec.size() < MAX_ANIMALS && tempAnimal.animalType != "none")
	{
		cin.ignore();
		cout <<  "Please enter an animal type (none to stop): ";
		getline(cin, tempAnimal.animalType);

		//Calling a function to change to lower case.
		tempAnimal.animalType = toLowerCase(tempAnimal.animalType);

		if (animalsVec.size() < MAX_ANIMALS && tempAnimal.animalType != "none")
		{
			do
			{
				cout << "Enter the animal type's count: ";
				cin >> tempAnimal.animalCount;
				if (tempAnimal.animalCount < 0)
				{
					cout << "Invalid value. Please enter a number greater than or equal to 0." << endl;
				}
			} while (tempAnimal.animalCount < 0);
			animalsVec.push_back(tempAnimal);
		}
	}
	cout << endl;
}

//Function to display the animal records.
void displayAnimal(vector<Animal>& animalsVec)
{
	int size = animalsVec.size();
	for (int i = 0; i < size; i++)
	{
		cout << "Animal: " << animalsVec[i].animalType << endl;
		cout << "Count: " << animalsVec[i].animalCount << endl;
	}
	cout << endl;
}