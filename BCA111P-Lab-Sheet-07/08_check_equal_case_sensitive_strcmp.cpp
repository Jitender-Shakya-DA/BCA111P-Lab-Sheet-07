// Program 8: Check if two strings are equal (case-sensitive) using strcmp()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstString[200], secondString[200];

    cout << "Enter first string: ";
    cin.getline(firstString, 200);

    cout << "Enter second string: ";
    cin.getline(secondString, 200);

    if (strcmp(firstString, secondString) == 0) {
        cout << "Strings are equal (exact case-sensitive match)." << endl;
    } else {
        cout << "Strings are NOT equal." << endl;
    }

    return 0;
}
