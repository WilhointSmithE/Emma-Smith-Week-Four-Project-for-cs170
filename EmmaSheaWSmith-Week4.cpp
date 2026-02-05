// EmmaSheaWSmith-Week4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include <vector>

int main()
{
   //=============================
	//	Vector Integers 
	//============================

	//============================
	// variables and declarations
	//==================

	vector<int> numbers; 
	int input; 

	//==================
	// User promts 
	//=================================================

	cout << " -------Vectore Integers------- " << endl; 
	cout << " -----(Enter 2026 to stop)----- " << endl; 
	cout << "Enter Integers:" << endl;

	//=================================================
	// Inputs 
	//=====================================================================================================================================================

	while (true)
	{
		cin >> input; 

		{
			if (input == 2026) //I could not get -1 to work for the life of me and idk why the - part was not inputing correctly so I changed it to 2026
	
			break;
		}
		numbers.push_back(input);
	}

	//======================================================================================================================================================
	// Displaying Inputs messages
	//=====================================================================

	cout << endl << " -------Displaying Inputed Numbers------- " << endl; 
	cout << endl << "You have entered the following numbers: ";
	
	//====================================================================
	// Displaying Inputs 
	//========================================

	for (int i = 0; i < numbers.size(); i++)
	{
		cout << numbers[i] << " "; 
	}

	cout << endl; 
	
	//=======================================
	// Linear Search
	//=======

	
	int num; 

	//======
	// Input message 
	//================================================

	cout << endl << "Enter a number to search for: "; 
	cin >> num; 

	//===============================================
	// Search and output message
	//===============================================================================

	bool found = false; 

	for (int i = 0; i < numbers.size(); i++)
	{
		if (numbers[i] == num)
		{
			cout << endl << "Number " << num << " is found at: " << i << endl; 
			
			found = true; 
			break; 
		}
	}
	if (!found)
	{
		cout << endl << "Number " << num << " is not found!" << endl; 

	}

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
