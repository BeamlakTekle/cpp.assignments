//Beamlak Tekle
//March 11, 2022
//This program contains structures and binary files.

#include<iostream>
#include<iomanip>
#include<fstream>

using namespace std;

//Declare global constants
const string FILENAME = "inventory.dat";
const int SIZE = 30;
const int ADD = 1;
const int VIEW = 2;
const int CHANGE = 3;
const int EXIT = 4;
static int i = 0;

//Define structure.
struct Inventory
{
	char desc[SIZE];
	int qty;
	double wholeSaleCost;
};

//Declare function prototypes
void addRecord(fstream&);
void viewRecord(fstream&);
void changeRecord(fstream&);
void menu();
long byteNum(int);

int main()
{
	
	//Inventory record;
	fstream invFile;
	int choice;
	cout << setprecision(2) << fixed;
	

	do
	{
		//Calling a function to display the menu.
	   menu();
	   do
	   {
		   cout << "Enter your choice (1-4): ";
		   cin >> choice;
	   } while (choice < ADD || choice > EXIT);

	   switch (choice)
	   {
	   case ADD:
		   //Calling a function to add the record.
		   addRecord(invFile);
		   break;
	   case VIEW:
		   //Calling a function to view the record.
		   viewRecord(invFile);
		   break;
	   case CHANGE:
		   //Calling a function to change the record.
		   changeRecord(invFile);
		   break;
	   
	   }

	} while (choice != EXIT);
	cout << "Thank you for visiting the store." << endl << endl; 
	invFile.close();
	system("pause");
	return 0;
}

//Function to display the menu.
void menu()
{
	cout << ADD << ". Add a new record" << endl;
	cout << VIEW << ". View an existing record" << endl;
	cout << CHANGE << ". Change an existing record" << endl;
	cout << EXIT << ". EXIT" << endl << endl;
}

//Function to add the record.
void addRecord(fstream& invFile)
{
	cin.ignore();
	if (!invFile.is_open()) {
		invFile.open("inventory.dat", ios::app | ios::binary);
	}
	long int whereAmI=0L;
	Inventory record;
	
	int recNum;
	
	cout << "Enter the following inventory data:" << endl;
	cout << "Description: ";
	cin.getline(record.desc, SIZE);
	do
	{
		cout << "Quantity: ";
		cin >> record.qty;
		if (record.qty < 0)
		{
			cout << "The number must be greater than 0." << endl << endl;
		}
	} while (record.qty < 0);
	do
	{
		cout << "Retail price: ";
		cin >> record.wholeSaleCost;
		if (record.wholeSaleCost < 0)
		{
			cout << "The number must be greater than 0." << endl << endl;
		}
	} while (record.wholeSaleCost < 0);
	cin.ignore();
	
	invFile.seekp(byteNum(i+1), ios::beg);
	whereAmI = invFile.tellp();
	invFile.write(reinterpret_cast<char*>(&record), sizeof(record));
	whereAmI = invFile.tellp();
	cout << "record written to file." << endl << endl;
	
	i++;
	invFile.close();
}

//Function to view the record.
void viewRecord(fstream& invFile)
{
	Inventory record;
	int recNum ;
	
	invFile.open("inventory.dat", ios::in | ios::binary);
	cout << "Enter the record number of the item: ";
	cin >> recNum ;
	
	if (!invFile)
	{
		cout << "Error opening the data." << endl;
	}
	else
	{

	    invFile.seekg(byteNum(recNum), ios::beg);

		invFile.read(reinterpret_cast<char*>(&record), sizeof(record));

		cout << "Description: " << record.desc << endl;
		cout << "Quantity: " << record.qty << endl;
		cout << "Retail price: " << record.wholeSaleCost << endl;
		invFile.close();
	}
	
}

//Function to change the record.
void changeRecord(fstream& invFile)
{
	Inventory record;
	int recNum;
	long int whereAmI = 0L;
	invFile.open("inventory.dat", ios::in | ios::app| ios::binary);
	cout << "Enter the record number of the item: ";
	cin >> recNum;
	cout << "Current record contents: " << endl;
	if (!invFile)
	{
		cout << "Error opening the data." << endl;
	}
	else
	{
       invFile.seekg(byteNum(recNum), ios::beg);

		invFile.read(reinterpret_cast<char*>(&record), sizeof(record));

		cout << "Description: " << record.desc << endl;
		cout << "Quantity: " << record.qty << endl;
		cout << "Retail price: " << record.wholeSaleCost << endl;
		
	}
	
	cout << "\nEnter the new data: " << endl;

	cin.ignore();
	
	cout << "Description: ";
	cin.getline(record.desc, SIZE);
	do
	{
		cout << "Quantity: ";
		cin >> record.qty;
		if (record.qty < 0)
		{
			cout << "The number must be greater than 0." << endl << endl;
		}
	} while (record.qty < 0);
	do
	{
		cout << "Retail price: ";
		cin >> record.wholeSaleCost;
		if (record.wholeSaleCost < 0)
		{
			cout << "The number must be greater than 0." << endl << endl;
		}
	} while (record.wholeSaleCost < 0);
	cin.ignore();
	invFile.clear();
	invFile.seekp(byteNum(recNum), ios::beg);

	invFile.write(reinterpret_cast<char*>(&record), sizeof(record));
	whereAmI = invFile.tellp();
	cout << "record written to file." << endl << endl;
	
	i++;
	invFile.close();
	
}

//Function to calculate the byte number.
long byteNum(int recNum)
{
	return sizeof(Inventory) * (recNum - 1);
}