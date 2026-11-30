// Program 18: Copy only first 5 characters of one string to another using strncpy()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char sourceString[200];
    char destinationString[10];

    cout << "Enter a string: ";
    cin.getline(sourceString, 200);

    strncpy(destinationString, sourceString, 5);
    destinationString[5] = '\0'; // Explicitly null-terminate

    cout << "Original string: " << sourceString << endl;
    cout << "First 5 characters copied: " << destinationString << endl;

    return 0;
}
