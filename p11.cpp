#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string fixCase(string word) {
    int lowerCount = 0, upperCount = 0;

    for (char c : word) {
        if (islower(c)) lowerCount++;
        else if (isupper(c)) upperCount++;
    }

    if (upperCount > lowerCount) {
        for (char &c : word)
            c = toupper(c);
    } else {
        for (char &c : word)
            c = tolower(c);
    }

    return word;
}

int main() {
    string input;
    cout << "Enter a word: ";
    cin >> input;

    cout << "Output: " << fixCase(input) << endl;

    return 0;
}
