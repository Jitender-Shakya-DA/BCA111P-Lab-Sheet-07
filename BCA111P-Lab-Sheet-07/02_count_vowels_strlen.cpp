// Program 2: Count the number of vowels in a string using strlen()
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char inputString[200];
    int vowelCount = 0;

    cout << "Enter a string: ";
    cin.getline(inputString, 200);

    size_t length = strlen(inputString);
    for (size_t index = 0; index < length; index++) {
        char ch = static_cast<char>(tolower(static_cast<unsigned char>(inputString[index])));
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelCount++;
        }
    }

    cout << "Number of vowels in the string: " << vowelCount << endl;
    return 0;
}
