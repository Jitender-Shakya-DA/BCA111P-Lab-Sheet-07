// Program 9: Arrange an array of strings in alphabetical order using strcmp()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int stringCount;
    char words[50][100], tempWord[100];

    cout << "Enter the number of strings: ";
    cin >> stringCount;
    cin.ignore();

    cout << "Enter " << stringCount << " strings:" << endl;
    for (int index = 0; index < stringCount; index++) {
        cin.getline(words[index], 100);
    }

    for (int pass = 0; pass < stringCount - 1; pass++) {
        for (int index = 0; index < stringCount - pass - 1; index++) {
            if (strcmp(words[index], words[index + 1]) > 0) {
                strcpy(tempWord, words[index]);
                strcpy(words[index], words[index + 1]);
                strcpy(words[index + 1], tempWord);
            }
        }
    }

    cout << "\nStrings in alphabetical order:" << endl;
    for (int index = 0; index < stringCount; index++) {
        cout << words[index] << endl;
    }

    return 0;
}
