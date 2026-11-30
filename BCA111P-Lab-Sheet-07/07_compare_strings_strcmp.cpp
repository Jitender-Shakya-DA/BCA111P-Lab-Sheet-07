// Program 7: Compare two strings using strcmp()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstString[200], secondString[200];

    cout << "Enter first string: ";
    cin.getline(firstString, 200);

    cout << "Enter second string: ";
    cin.getline(secondString, 200);

    int comparisonResult = strcmp(firstString, secondString);

    if (comparisonResult == 0) {
        cout << "Both strings are identical." << endl;
    } else if (comparisonResult < 0) {
        cout << "\"" << firstString << "\" comes before \"" << secondString << "\" lexicographically." << endl;
    } else {
        cout << "\"" << firstString << "\" comes after \"" << secondString << "\" lexicographically." << endl;
    }

    return 0;
}
