//Beamlak Tekle
//February 24, 2022
//This program contains sorting using bubble and selection sort and displaying the sorted in arrays.

#include<iostream>
#include<iomanip>
#include<string>
#include<cctype>
#include<array>

using namespace std;

//Declare global constant.
const int SIZE = 10;

//Declare function prototypes.
void displayTitle();
void bubbleSort(array<int, SIZE>&);
void selectionSort(array<int, SIZE>&);
void swap(int&, int&);

int main()
{
	//Call function to display the title function.
	displayTitle();

	//Creating two integer array objects.
	array<int, SIZE> numList1 = { 98, 78, 102, 67, 45, 83, 29, 184, 2, 68 };
	array<int, SIZE> numList2 = { 98, 78, 102, 67, 45, 83, 29, 184, 2, 68 };
	
	cout << "Before Sort:" << endl;
	for (int i = 0; i < SIZE ; i++)
	{
		cout <<setw (15) <<"Number " << i + 1 << " = " << numList1[i] << endl;
	}
    cout << endl;

	//Calling a function to sort using bubble sort method.
	bubbleSort(numList1);

	cout << "After Sort:" << endl;
	for (int i = 0; i < SIZE; i++)
	{
		cout << setw(15) << "Number " << i + 1 << " = " << numList1[i] << endl;
	}
    cout << endl;

	cout << "Before Sort:" << endl;
	for (int i = 0; i < SIZE; i++)
	{
		cout << setw(15) << "Number " << i + 1 << " = " << numList2[i] << endl;
	}
	cout << endl;

	//Calling a function to sort using selection sort method.
	selectionSort(numList2);

	cout << "After Sort:" << endl;
	for (int i = 0; i < SIZE; i++)
	{
		cout << setw(15) << "Number " << i + 1 << " = " << numList2[i] << endl;
	}

	system("pause");
	return 0;
}//End of main

//Function to display the title.
void displayTitle()
{
	cout << "Copyright 2022 - Howard Community College All rights reserved; unauthorized duplication prohibited." << endl << endl;  //Copyright statement.
}

//Function to sort using bubble sort method.
void bubbleSort(array<int,  SIZE>& listBub)
{
	int maxElement;
	int index;
	
	for (maxElement = SIZE - 1; maxElement > 0; maxElement--)
	{
		for ( index = 0; index < maxElement; index++)
		{
			if (listBub[index] > listBub[index + 1])
			{
				//Calling a function to swap.
				swap(listBub[index], listBub[index + 1]);
			}
		}
	}
}

//Function to sort using selection sort method.
void selectionSort(array<int, SIZE>& listSort)
{
	int minIndex;
	int minValue;

	for (int start = 0; start < (SIZE - 1); start++)
	{
		minIndex = start;
		minValue = listSort[start];
		for (int index = start + 1; index < SIZE; index++)
		{
			if (listSort[index] < minValue)
			{
				minValue = listSort[index];
				minIndex = index;
			}
		}
		//Calling a function to swap.
		swap(listSort[minIndex], listSort[start]);
	}
}

//Function to swap two values.
void swap(int &a, int &b)
{
	int temp = a;
	a = b;
	b = temp;
}