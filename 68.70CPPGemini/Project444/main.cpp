#include <iostream>
#include <fstream>//This line includes the fstream library, which is needed for file input and output operations. like reading from "objects.txt)
#include <string>//This line includes the string library, which probides support for string manipulation
using namespace std;


//This is a function prototype. It tells the compiler that there's a function named getWhatTheyWant that takes no arguments and returns an integer
//The actual function is defined later in the code
int getWhatTheyWant();

//This is another function protptype for the displayItems function
//It tells the compiler that this function takes an integer as an arugment and doesn't return any value (void)
void displayItems(int x);

//This is the main function, where the program execution begings.
int main() {

	int whatTheyWant;//Declares an integer variable named 'whatTheyWant' to store the user's menu choice

	whatTheyWant = getWhatTheyWant();//Calls the getWhatTheyWant function and assigns it's return value (the users's choice) to the
	//'whatTheyWant' variable

	//This while loop will continue to execute as long as the user's choice is not 4
	//If the user enters, 4 the condition becomes false, and the loop (and the program) will terminate
	while (whatTheyWant != 4) {
	//The switch statement checks the value of 'whatTheyWant'
		//It's an alternative to using multiple if-else if statements
		switch (whatTheyWant) {

		case 1://If the user chose 1, this case will be executed.
			displayItems(1);//Calls the displayItems function, passing 1 as an argument to show "plain items"
			break;//The 'break'keyword exits the switch statement. Without it, the code would "fall though" and execute next case
		case 2://If the user chose 2, this case will be executed.
			displayItems(2);//Calls the displayItems function, passing 2 as an argument to show "helpful items"
			break;//Exits the switch statement
		case 3://If the user chose 3, this case will be executed
			displayItems(3);//Calls the displayItems function, passing 3 as argument to show "harmful items"
			break;//Exits the switch statement
		}
		whatTheyWant = getWhatTheyWant();//After handling the choice, it asks the user for a new choice to decide whether to
		//loop again or quit
	}

}//The main function ends here.

//This is the definition of the getWhatTheyWant function.It's responsible for showing the menu and getting the user's input

int getWhatTheyWant() {
	int choice;//Declares a local integer variable 'choic' to hold the user's input

	//The folloing lines use 'cout' (character output) to print the menu options to the console
	//endl adds a new line at the endo of the output
	cout << "\n1 - just plain items" << endl;
	cout << "2 - helpful items" << endl;
	cout << "3 - harmful items" << endl;
	cout << "4 - quit program\n" << endl;

	cin >> choice;//cin (character input) reads the integer the user types into the console and stores it in the 'choice' variable

	return choice;//The function returns the value stored in choice back to where the function was called (in main)
}

//This is the definition of the displayItems function. It reads from a file and displays items based on the category chosen by user
void displayItems(int x) {//'z' holds the value (1,2 or 4) passed from the main function

	//ifstream stands for "input file stream". It's used for reading from files
	//Here, we are creating an ifstream object named 'objectFile' and opening the file "object.txt"
	ifstream objectFile("objects.txt");
	string name;//Declares a string variable 'name' to store the item's name read from the file
	double power;//Declare a string variable 'name' to store the item's power level read from the file

	//This 'if' statement checks if the user's choice was 1
	if (x == 1) {
		//This 'while' loop reads the file word by word. It reads a string into 'name' and a couble into 'power'
		//The loop continues as long as the file stream is able to successfully read both values
		while (objectFile >> name >> power) {
			//It checks if the power level is exactly 0
			if (power == 0) {
				//IOf the power is 0, it prints the item's name and power level to the console
				cout << name << ' ' << power << endl;
			}
		}
	}

	//This if statement checks if user enterd 2 as their choice
	if (x == 2) {
		//This loop reads the name and power for each item from file
		while (objectFile >> name >> power) {
			//Checks if the power is positive, it prints the item's name and power level
			if (power > 0) {
				//It checks if the power leve is less than 0
				cout << name << ' ' << power << endl;
				//If power is negative it prints the items's name and power level
			}
		}
	}

	//This 'if' statement checks if the user's choice was 3
	if (x == 3) {
		//This loop reads the name and power for each item from the file
		while (objectFile >> name >> power) {
			if (power < 0) {
				cout << name << ' ' << power << endl;
			}
		}
	}
}

