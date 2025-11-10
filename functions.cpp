/*
functions.cpp
Write your feature functions here.
Each function should perform one main task.
Replace your own code in place of the examples.
*/

#include <iostream>
#include <fstream>
#include <string>
#include "functions.h"
using namespace std;

const string DATA_FILE = "data/data.txt";

void featureOne() {
    // Example: Save user input to file
    string input;
    cout << "Type something to save: ";
    cin.ignore();
    getline(cin, input);

    ofstream file(DATA_FILE, ios::app);
    if (file.is_open()) {
        file << input << endl;
        file.close();
        cout << "✅ Saved successfully!" << endl;
    } else {
        cout << "❌ Could not open file." << endl;
    }
}

void featureTwo() {
    // Example: Display saved data
    ifstream file(DATA_FILE);
    if (!file.is_open()) {
        cout << "No data found yet." << endl;
        return;
    }

    cout << "\n--- Saved Data ---" << endl;
    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}
