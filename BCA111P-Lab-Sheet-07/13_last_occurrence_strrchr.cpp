// Program 13: Find the last occurrence of a character in a string using strrchr()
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

    char* lastPointer = strrchr(inputString, targetChar);

    if (lastPointer != nullptr) {
        long position = lastPointer - inputString;
        cout << "Last occurrence of '" << targetChar << "' is at index " << position
             << " (position " << (position + 1) << ")." << endl;
    } else {
        cout << "Character '" << targetChar << "' not found in the string." << endl;
    }

    return 0;
}
