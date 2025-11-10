/*
-------------------------------------------
Project Title: ______________________
Student Name:  ______________________
Date:          ______________________
Description:
    Briefly describe what your project does.
-------------------------------------------
*/

#include <iostream>
#include "functions.h"
using namespace std;

int main() {
    cout << "Welcome to [Your Project Name Here]!" << endl;

    int choice;
    while (true) {
        cout << "\n--- Main Menu ---" << endl;
        cout << "1. Option 1" << endl;
        cout << "2. Option 2" << endl;
        cout << "3. Exit" << endl;
        cout << "Choose an option: ";
        cin >> choice;
        cin.ignore(); // clear input buffer

        if (choice == 1) {
            featureOne();
        } else if (choice == 2) {
            featureTwo();
        } else if (choice == 3) {
            cout << "Goodbye!" << endl;
            break;
        } else {
            cout << "Invalid choice. Try again." << endl;
        }
    }

    return 0;
}
