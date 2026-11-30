// Program 16: Count the number of words in a string using strlen() and spaces
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char sentence[300];
    int wordCount = 0;

    cout << "Enter a sentence: ";
    cin.getline(sentence, 300);

    size_t length = strlen(sentence);
    bool inWord = false;

    for (size_t index = 0; index < length; index++) {
        if (sentence[index] != ' ' && sentence[index] != '\t') {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }

    cout << "Total number of words: " << wordCount << endl;
    return 0;
}
