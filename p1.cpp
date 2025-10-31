#include <iostream>
using namespace std;
void search(string& a, char& key) {
    for (int i = 0; i < a.length(); i++) {
        if (a[i] == key) {
            cout << "FOUND!" << endl;
            return;
        }
    }
    cout << "NOT FOUND!" << endl;
}
int main() {
    string text;
    char ch;
    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter a character: ";
    cin >> ch;

    search(text, ch);
    return 0;

}