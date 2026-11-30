// Program 10: Reverse a string using strrev()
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
    char inputString[200];

    cout << "Enter a string: ";
    cin.getline(inputString, 200);

    strrev(inputString);

    cout << "Reversed string: " << inputString << endl;
    return 0;
}
