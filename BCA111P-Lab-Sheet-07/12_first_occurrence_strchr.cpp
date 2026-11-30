// Program 12: Find the first occurrence of a character in a string using strchr()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char inputString[200];
    char targetChar;

    cout << "Enter a string: ";
    cin.getline(inputString, 200);

    cout << "Enter character to search: ";
    cin >> targetChar;

    char* foundPointer = strchr(inputString, targetChar);

    if (foundPointer != nullptr) {
        long position = foundPointer - inputString;
        cout << "First occurrence of '" << targetChar << "' is at index " << position
             << " (position " << (position + 1) << ")." << endl;
    } else {
        cout << "Character '" << targetChar << "' not found in the string." << endl;
    }

    return 0;
}
