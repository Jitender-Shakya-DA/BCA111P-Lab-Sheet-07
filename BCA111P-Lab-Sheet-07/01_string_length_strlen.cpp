// Program 1: Input a string and find its length using strlen()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char inputString[200];

    cout << "Enter a string: ";
    cin.getline(inputString, 200);

    size_t length = strlen(inputString);
    cout << "Length of the string: " << length << endl;

    return 0;
}
