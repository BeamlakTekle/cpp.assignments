// Beamlak Tekle
//April 29, 2022
//This program contains STL queue.

#include<iostream>
#include<queue>

using namespace std;

int main()
{
	//Define a queue object.
	queue <char> queueObject;

	//Entering the valuesinto the queue.
	queueObject.push('A');
	queueObject.push('B');
	queueObject.push('C');
	queueObject.push('D');

	//Displaying the values from the queue.
	while (!queueObject.empty())
	{
		cout << "Popping: " << queueObject.front() << endl;
		queueObject.pop();
	}
	cout << endl;

	system("pause");
	return 0;
}