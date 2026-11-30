// Program 17: Remove all vowels from a string using string functions
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char inputString[200];
    char resultString[200] = "";
    const char* vowels = "aeiouAEIOU";

    cout << "Enter a string: ";
    cin.getline(inputString, 200);

    size_t length = strlen(inputString);
    for (size_t index = 0; index < length; index++) {
        if (strchr(vowels, inputString[index]) == nullptr) {
            char tempChar[2] = {inputString[index], '\0'};
            strcat(resultString, tempChar);
        }
    }

    cout << "String after removing vowels: " << resultString << endl;
    return 0;
}
