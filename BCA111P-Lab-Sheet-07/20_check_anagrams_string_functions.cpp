// Program 20: Check whether two strings are anagrams using string functions
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

void sortCharacters(char str[]) {
    size_t len = strlen(str);
    for (size_t i = 0; i < len - 1; i++) {
        for (size_t j = 0; j < len - i - 1; j++) {
            if (str[j] > str[j + 1]) {
                char temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }
}

int main() {
    char firstInput[200], secondInput[200];
    char cleanFirst[200] = "", cleanSecond[200] = "";

    cout << "Enter first string: ";
    cin.getline(firstInput, 200);

    cout << "Enter second string: ";
    cin.getline(secondInput, 200);

    // Normalize: keep alphabetic characters in lowercase
    for (size_t i = 0; i < strlen(firstInput); i++) {
        if (isalpha(static_cast<unsigned char>(firstInput[i]))) {
            char ch[2] = {static_cast<char>(tolower(static_cast<unsigned char>(firstInput[i]))), '\0'};
            strcat(cleanFirst, ch);
        }
    }

    for (size_t i = 0; i < strlen(secondInput); i++) {
        if (isalpha(static_cast<unsigned char>(secondInput[i]))) {
            char ch[2] = {static_cast<char>(tolower(static_cast<unsigned char>(secondInput[i]))), '\0'};
            strcat(cleanSecond, ch);
        }
    }

    if (strlen(cleanFirst) != strlen(cleanSecond)) {
        cout << "The strings are NOT anagrams." << endl;
        return 0;
    }

    sortCharacters(cleanFirst);
    sortCharacters(cleanSecond);

    if (strcmp(cleanFirst, cleanSecond) == 0) {
        cout << "The strings ARE anagrams." << endl;
    } else {
        cout << "The strings are NOT anagrams." << endl;
    }

    return 0;
}
