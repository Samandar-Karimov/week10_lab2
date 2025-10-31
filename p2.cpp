#include <iostream>
using namespace std;
void reverseString(string &s) {
int start = 0, end = s.length() - 1;
    while (start < end) {
        char temp = s[start];
        s[start] = s[end];
        s[end] = temp;

        start++;
        end--;
    }
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin>>s;
    reverseString(s);
    cout << "Reversed string: "<< s << endl;
    return 0;
}