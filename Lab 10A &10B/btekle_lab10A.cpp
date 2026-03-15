//Beamlak Tekle
//April 29, 2022
//This program is a stack exercise to calculate factorials.

#include<iostream>
#include<vector>
#include<stack>

using namespace std;

int main()
{
	//Define an STL stack
	stack< int, vector<int> > factorialStack;
	
	int userInput = 0;
	int factorial = 1;
	
	do
	{
	    cout << "Enter a number to compute the factorial for: ";
		cin >> userInput;
		if (userInput < 0)
		{
			cout << "Please enter a number greater than 0." << endl;
		}
	} while (userInput < 0);
	cout << endl;

	//Push values onto the stack.
	for (int count = userInput; count > 0; count--)
	{
		cout << "Pushing " << count << " onto the stack" << endl;
		factorialStack.push(count);

	}

	//Calculating the factorialby using top and pop functions.
	for (int count = userInput; count > 0; count--)
	{
		int num = 0;
		
		num = factorialStack.top();
		factorial = (num * factorial);
		factorialStack.pop();

	}
    cout << endl;

	cout << userInput << "! is: " << factorial << endl << endl;


	system("pause");
	return 0;
}