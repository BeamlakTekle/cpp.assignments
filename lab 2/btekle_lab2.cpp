//Beamlak Tekle
//February 25, 2022
//This program contains vectors and search algorithms.

#include<iostream>
#include<iomanip>
#include<string>
#include<cctype>
#include<vector>

using namespace std;

//Declare global constants
const int MAX_TEAM= 5;
const int NUM_OF_NAMES = 3;
const int DISPLAY_TEAMS = 1;
const int LINEAR_SEARCH = 2;
const int BINARY_SEARCH = 3;
const int QUIT = 4;
static bool bflag = true;

//Define structure.
struct TeamS
{
	int ID = 0;
	string teamMembersNames[NUM_OF_NAMES] = {};
};

//Declare function prototypes
void displayTitle();
void displayTeams(const vector<TeamS>&);
void menu(const vector<TeamS>&);
void linSearchTeams(const vector <TeamS>&, int);
void binSearchTeams(const vector <TeamS>&, int);

int main()
{
	 vector<TeamS> TeamV;

	 //Call function to display the title function.
	 displayTitle();

	TeamV.push_back({ 100,"Donald", "Goofy", "Pluto" });
	TeamV.push_back({ 101,"Luke", "Leia", "Han" }); 
	TeamV.push_back({ 102,"Natasha", "Carol", "Wanda" });
	TeamV.push_back({ 103,"Harry", "Ron", "Hermione" });
	TeamV.push_back({ 104, "May", "Peter", "Mary Jane" });
	
	//Calling a function to display the team id and team members for each team.
	displayTeams(TeamV);

	do
	{
		//Calling a function to display the menu.
		menu(TeamV);

	} while (bflag);


	system("pause");
	return 0;

}//End of main

//Function to display the title.
void displayTitle()
{
	cout << "Copyright 2022 - Howard Community College All rights reserved; unauthorized duplication prohibited." << endl << endl;  //Copyright statement.
}

//Function to display the team id and team members for each team.
void displayTeams(const vector<TeamS>& TeamV)
{
	
	int size = TeamV.size();
	
	for (int i = 0; i <size; i++)
	{
		cout << "\nTeam: " << TeamV[i].ID << endl << endl;
			for (int t= 0; t < NUM_OF_NAMES; t++)
			{
				cout << setw(6) << " " << TeamV[i].teamMembersNames[t] << endl;
			}
	}
}

//Function to display the menu.
void menu(const vector<TeamS>& TeamV)
{
	int MenuChoice = 0;
	int idInput = 0;

	cout << "\n\n";
	cout << DISPLAY_TEAMS << ". Display Teams" << endl;
	cout << LINEAR_SEARCH << ". Find Team: Linear Search" << endl;
	cout << BINARY_SEARCH << ". Find Team: Binary Search" << endl;
	cout << QUIT << ". Exit" << endl << endl;
	cout << "Menu selection: ";
	cin >> MenuChoice;

	switch (MenuChoice)
	{
	case DISPLAY_TEAMS:
		
		//Calling a function to display the team id and team members for each team.
		displayTeams(TeamV);
		break;

	case LINEAR_SEARCH:
		cout << "Enter the team ID to search for: ";
		cin >> idInput;
       
		//Calling a function to search for a team in linear search.
		linSearchTeams(TeamV, idInput);
		break;

	case BINARY_SEARCH:
		cout << "Enter the team ID to search for: ";
		cin >> idInput;

		//Calling a function to search for a team in binary search.
		binSearchTeams(TeamV, idInput);
		break;

	case QUIT:
		cout << "Exiting program" << endl;
		bflag = false;
		break;

	default:
		cout << "Error: enter in a valid number. " << endl << endl;
	}

}

//Function to search for a team in linear search.
void linSearchTeams(const vector <TeamS>& TeamV, int id)
{
	
	int index = 0;
	int position = -1;
	bool found = false;
	int size = TeamV.size();

	while (index < MAX_TEAM && !found)
	{
		for (int i = 0; i < size; i++)
		{
			if (TeamV[i].ID == id)
			{
				found = true;
				position = index;
				cout << "ID:  " << TeamV[i].ID << setw(5) << " ";
				for (int t = 0; t < NUM_OF_NAMES; t++)
				{
					cout << TeamV[i].teamMembersNames[t] << setw(5) << " ";
				}
			}
		}
		index++;
     }
	if(!found)
	{
		cout << "Team is not found. " << endl ;
	}
	
}

//Function to search for a team in binary search.
void binSearchTeams(const vector <TeamS>& TeamV, int id)
{
	int first = 0;
	int last = MAX_TEAM - 1;
	int middle;
	int position = -1;
	bool found = false;
	int size = TeamV.size();

	while (!found && first <= last)
	{
		for (int i = 0; i < size; i++)
		{
			middle = (first + last) / 2;
			if (TeamV[i].ID == id)
			{
				found = true;
				position = middle;
				cout << "ID:  " << TeamV[i].ID << setw(5) <<" ";
				for (int t = 0; t < NUM_OF_NAMES; t++)
				{
					cout << TeamV[i].teamMembersNames[t] << setw(5) << "   ";
				}
			}
			else if (TeamV[i].ID > id)
			{
				last = middle - 1;
			}
			else
			{
				first = middle + 1;
			}
		}
	}
	if (!found)
	{
		cout << "Team is not found. " << endl ;
	}
}