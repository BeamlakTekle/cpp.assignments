//Beamlak Tekle
//May 12, 2022
//This program is a recursive function calling that converts 
//and displays celsius temperatures to fahrenheit temperatures.

#include<iostream>
#include <iomanip>

using namespace std;

//Function prototype 
void toFahrenheit(int);

int main()
{
	int numCelsius = 0;

	do
	{
		cout << "Enter the starting Celsius temperature: ";
		cin >> numCelsius;
		if (numCelsius <= 0)
		{
			cout << "Please enter a number greater than 0." << endl;
		}
	} while (numCelsius <= 0);

	cout << endl;

	//Calling a function to change celsius temperature to fahrenheit.
	toFahrenheit(numCelsius);

	system("pause");
	return 0;
}

//Function to change celsius to fahrenheit.
void toFahrenheit(int tempCelsius)
{
	double tempFahren;

	if (tempCelsius == 0) //Base case.
	{
		cout << setprecision(1) << fixed;

		cout << "Celsius" << " "<< setw(19) << "Fahrenheit " << endl;
		tempFahren = ((9.0 * tempCelsius )/ 5.0) + 32;            //Formula.
        cout << tempCelsius << setw(19) << tempFahren << endl;

	}

	else
	{
		
		tempFahren = ((9.0 * tempCelsius) / 5.0) + 32;    //Formula.
		toFahrenheit(tempCelsius-1);           //Recursive call
		cout << tempCelsius << setw(19) << tempFahren << endl;

	}
}