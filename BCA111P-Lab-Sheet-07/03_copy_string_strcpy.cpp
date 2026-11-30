// Program 3: Copy one string to another using strcpy()
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char sourceString[200];
    char destinationString[200];

    cout << "Enter source string: ";
    cin.getline(sourceString, 200);

    strcpy(destinationString, sourceString);

    cout << "Source String: " << sourceString << endl;
    cout << "Copied Destination String: " << destinationString << endl;

    return 0;
}
