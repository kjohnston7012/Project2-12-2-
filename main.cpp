#include "miniStack.h"
// #include "miniQueue.h"
#include <iostream>
using namespace std;

int main(){
	bool exit = 0;
	int choice; // ADD ANOTHER MENU TO CHOOSE WHICH VECTOR OR QUEUE THEY WANT TO TEST

	while (exit == 0){
		cout << "Menu" << endl;
		cout << "1. Add an element to a container" << endl;
		cout << "2. Remove an element from a container" << endl;
		cout << "3. Display content and size of container" << endl;
		cout << "4. Display value of the front or top of element in container" << endl;
		cout << "5. Exit" << endl << endl;

		cout << "Please enter the option number you would like to select: ";
		cin >> choice;
		switch (choice) {
			case 1: 
				// Add an element to a container
				break;
			case 2:
				// Remove an element from a container
				break;
			case 3:
				// Display content and size
				break;
			case 4:
				// Display value of front or top of element
				break;
			case 5: 
				break;
			default: 
				cout << "Not an option. Please enter another value: ";
				cin >> choice;
		}

	}
}
