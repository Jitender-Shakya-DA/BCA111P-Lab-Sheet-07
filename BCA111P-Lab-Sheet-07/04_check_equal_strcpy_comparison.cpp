// Program 4: Input two strings and check if they are equal using strcpy() and comparison
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstString[200], secondString[200], copiedString[200];

    cout << "Enter first string: ";
    cin.getline(firstString, 200);

    cout << "Enter second string: ";
    cin.getline(secondString, 200);

    // Copy firstString into copiedString using strcpy()
    strcpy(copiedString, firstString);

    bool areEqual = true;
    int index = 0;
    while (copiedString[index] != '\0' || secondString[index] != '\0') {
        if (copiedString[index] != secondString[index]) {
            areEqual = false;
            break;
        }
        index++;
    }

    if (areEqual) {
        cout << "Both strings are equal." << endl;
    } else {
        cout << "The strings are not equal." << endl;
    }

    return 0;
}
