// Program 19: Join multiple strings into one sentence using strcat()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int stringCount;
    char part[100];
    char sentence[500] = "";

    cout << "How many strings do you want to join? ";
    cin >> stringCount;
    cin.ignore();

    for (int index = 0; index < stringCount; index++) {
        cout << "Enter string " << (index + 1) << ": ";
        cin.getline(part, 100);

        strcat(sentence, part);
        if (index < stringCount - 1) {
            strcat(sentence, " ");
        }
    }

    cout << "Combined Sentence: " << sentence << endl;
    return 0;
}
