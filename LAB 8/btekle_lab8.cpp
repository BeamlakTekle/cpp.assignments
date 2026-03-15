//Beamlak Tekle
//April 21, 2022
//This program contains STL list container to create and store a linked list for employee records.

#include<iostream>
#include<list>
#include<string>
#include<cctype>


using namespace std;

//const int SIZE = 5;
const int DISPLAY_EMPLOYEES = 1;
const int ADD_EMPLOYEES = 2;
const int CHANGE_EMPLOYEES = 3;
const int DELETE_EMPLOYEES = 4;
const int COUNT_EMPLOYEES = 5;
const int EXIT = 6;
const int MIN_ID = 101;
const int MIN_AGE = 16;

//Structure
struct Employee
{
	int employeeNumber;
	string firstName;
	string lastName;
	int age;
};

//Function
void displaylist( list< Employee>&);
void addEmployee( list< Employee>&);
void changeEmployee( list< Employee>&);
void DeleteEmployee( list< Employee>&);
void CountEmployee( list< Employee>&);

int main()
{
	list< Employee> employee;
	
	int choice;
	bool bFlag = true;

	//Added to test
	employee.push_back({ 101,"Jhon", "Jack",25 });
	employee.push_back({ 102,"David", "Dave", 26 });
	
	do
	{
		cout << endl;
		cout << DISPLAY_EMPLOYEES << ". Display employees" << endl;
		cout << ADD_EMPLOYEES << ". Add employees" << endl;
		cout << CHANGE_EMPLOYEES << ". Change employees info" << endl ;
		cout << DELETE_EMPLOYEES << ". Delete employees" << endl ;
		cout << COUNT_EMPLOYEES << ". Count employees" << endl ;
		cout << EXIT << ". Exit" << endl;
		cout << "Menu choice: ";
		cin >> choice;
		cout << endl;

		switch (choice)
		{
		case DISPLAY_EMPLOYEES:

			//Calling a display function
			displaylist(employee);
		break;
		case ADD_EMPLOYEES:

			//Calling an add employee function
			addEmployee(employee);
		break;
		case CHANGE_EMPLOYEES:

			//Calling a change employee function
			changeEmployee(employee);
		break;
		case DELETE_EMPLOYEES:

			//Calling a delete employee function
			DeleteEmployee(employee);
		break;
		case COUNT_EMPLOYEES:

			//Calling a count employee function
			CountEmployee(employee);
		break;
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
}

//Function to display test
void displaylist( list< Employee>& employee)
{
	 string space = " ";
	for (auto it = employee.begin(); it != employee.end(); it++)
	{
		cout << "ID: " << *&it->employeeNumber << endl;
		cout << "Full name: " << (*&it->firstName) + space + (*&it->lastName) << endl;
		cout << "Age: " << *&it->age << endl;
		cout << endl;
	}
}

//Function to add employee
void addEmployee( list< Employee>& employee)
{
	int newId;
	string fName;
	string LName;
	int newAge;
	do
	{
		cout << "Enter the new id number : ";
		cin >> newId;
		if (newId <= MIN_ID)
		{
			cout << "Error: enter in a valid number. " << endl;
		}
	} while (newId <= MIN_ID);
	cin.ignore();
	cout << "Enter first name: ";
	getline(cin, fName);
	cout << "Enter last name: ";
	getline(cin, LName);
	do
	{
		cout << "Enter the age: ";
		cin >> newAge;
		if (newAge < MIN_AGE)
		{
			cout << "Error: enter in a valid number. " << endl;
		}
	} while (newAge < MIN_AGE);

	cin.ignore();

	employee.push_back({ newId,fName, LName,newAge });
}

//Function to change employee
void changeEmployee( list< Employee>& employee)
{
	int idInput;
	string fName;
	string LName;
	int newAge;
	do
	{
		cout << "Enter the employee id number : ";
		cin >> idInput;
		if (idInput <= MIN_ID)
		{
			cout << "Error: enter in a valid number. " << endl;
		}
	} while (idInput <= MIN_ID);

	cout << "Id number is found." << endl <<"Enter the new information." << endl;

	auto toBeEdited = employee.begin();
	for (auto it = employee.begin(); it != employee.end(); it++)
	{
		if (*&it->employeeNumber == idInput)
			toBeEdited = it;
	}
	
	cin.ignore();
	cout << "Enter first name: ";
	getline(cin, fName);
	cout << "Enter last name: ";
	getline(cin, LName);
	do
	{
		cout << "Enter the age: ";
		cin >> newAge;
		if (newAge < MIN_AGE)
		{
			cout << "Error: enter in a valid number. " << endl;
		}
	} while (newAge < MIN_AGE);
    cin.ignore();

	for (auto it = employee.begin(); it != employee.end(); it++)
	{
		if (*&it->employeeNumber == idInput)
		{
			*&it->firstName = fName;
			*&it->lastName = LName;
			*&it->age = newAge;
		}		
	}
}

//Function to delete employee
void DeleteEmployee( list< Employee>& employee)
{
	int idInput;
	do
	{
		cout << "Enter the employee id number: ";
		cin >> idInput;
		if (idInput <= MIN_ID)
		{
			cout << "Error: enter in a valid number. " << endl;
		}
	} while (idInput <= MIN_ID);

	
		auto toBeDelete = employee.begin();
		for (auto it = employee.begin(); it != employee.end(); it++)
		{
			if (*&it->employeeNumber == idInput)
				toBeDelete = it;
		}
		employee.erase(toBeDelete);
}

//Function to count employee
void CountEmployee( list< Employee>& employee)
{
	//count
	cout << "The employee list has " << employee.size() << " entries." << endl;
}
