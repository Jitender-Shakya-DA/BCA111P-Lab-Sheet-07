// Program 11: Check if a string is palindrome using strrev()
#include <iostream>
#include <cstring>
using namespace std;

// Portable fallback if compiler does not provide non-standard strrev()
#if !defined(_WIN32) && !defined(__BORLANDC__)
char* strrev(char* str) {
    if (!str) return nullptr;
    size_t left = 0;
    size_t right = strlen(str);
    if (right > 0) right--;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
    return str;
}
#endif

int main() {
    char originalString[200], reversedString[200];

    cout << "Enter a string: ";
    cin.getline(originalString, 200);

    strcpy(reversedString, originalString);
    strrev(reversedString);

    if (strcmp(originalString, reversedString) == 0) {
        cout << "\"" << originalString << "\" is a palindrome." << endl;
    } else {
        cout << "\"" << originalString << "\" is not a palindrome." << endl;
    }

    return 0;
}
