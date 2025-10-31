#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);

    int counts[26];
    count(input.c_str(), counts);

    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            cout << (char)('a' + i) << ": " << counts[i] << endl;
        }
    }

    return 0;
}