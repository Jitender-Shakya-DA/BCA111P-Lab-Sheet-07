// Program 14: Find a substring inside another string using strstr()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char mainString[300], subString[100];

    cout << "Enter the main string: ";
    cin.getline(mainString, 300);

    cout << "Enter the substring to find: ";
    cin.getline(subString, 100);

    char* matchPointer = strstr(mainString, subString);

    if (matchPointer != nullptr) {
        long startIndex = matchPointer - mainString;
        cout << "Substring found at index " << startIndex << "." << endl;
        cout << "Remaining string from match: " << matchPointer << endl;
    } else {
        cout << "Substring not found." << endl;
    }

    return 0;
}
