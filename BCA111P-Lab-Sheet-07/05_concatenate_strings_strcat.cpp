// Program 5: Concatenate two strings using strcat()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstString[400], secondString[200];

    cout << "Enter first string: ";
    cin.getline(firstString, 200);

    cout << "Enter second string: ";
    cin.getline(secondString, 200);

    strcat(firstString, secondString);

    cout << "Concatenated String: " << firstString << endl;
    return 0;
}
