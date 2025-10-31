#include <iostream>
#include <string>
#include <cctype>
using namespace std;

void countVowelsAndConsonants(string s) {
    int vowels = 0, consonants = 0;

    for (int i = 0; i < s.length(); i++) {
        char ch = tolower(s[i]);

        if (isalpha(ch)) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }

    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;
}

int main() {
    string text;
    cout << "Enter a line: ";
    getline(cin, text);

    countVowelsAndConsonants(text);

    return 0;
}
