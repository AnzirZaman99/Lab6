#include <iostream>
#include <fstream>
using namespace std;

int main() {
    const int SIZE = 5;
    string names[SIZE];
    int scores[SIZE];

    // File output object
    ofstream outFile("students.txt");

    // Check if file opened successfully
    if (!outFile) {
        cout << "Error opening file for writing." << endl;
        return 1;
    }

    // Input student names and scores
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter student " << i + 1 << " name: ";
        cin >> names[i];

        cout << "Enter student " << i + 1 << " score: ";
        cin >> scores[i];

        // Write to file
        outFile << names[i] << " " << scores[i] << endl;
    }

    outFile.close();

    cout << "\nData written to students.txt\n" << endl;

    // File input object
    ifstream inFile("students.txt");

    // Check if file opened successfully
    if (!inFile) {
        cout << "Error opening file for reading." << endl;
        return 1;
    }

    cout << "Student Records:\n";

    // Read data from file
    for (int i = 0; i < SIZE; i++) {
        inFile >> names[i] >> scores[i];
        cout << "Name: " << names[i] << ", Score: " << scores[i] << endl;
    }

    inFile.close();

    return 0;
}
