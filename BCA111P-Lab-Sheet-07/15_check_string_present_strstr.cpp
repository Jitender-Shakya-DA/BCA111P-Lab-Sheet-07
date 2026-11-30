// Program 15: Check if one string is present in another using strstr()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char textString[300], searchWord[100];

    cout << "Enter the main string: ";
    cin.getline(textString, 300);

    cout << "Enter the string to check presence: ";
    cin.getline(searchWord, 100);

    if (strstr(textString, searchWord) != nullptr) {
        cout << "Yes, \"" << searchWord << "\" is present inside \"" << textString << "\"." << endl;
    } else {
        cout << "No, \"" << searchWord << "\" is not present inside \"" << textString << "\"." << endl;
    }

    return 0;
}
