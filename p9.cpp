#include <iostream>
#include <string>
using namespace std;

int applyOperation(int x, string operation) {
    if (operation == "x++" || operation == "++x")
        x++;
    else if (operation == "x--" || operation == "--x")
        x--;
    return x;
}

int main() {
    int n;
    cin >> n;

    int x = 0;
    string operation;

    for (int i = 0; i < n; i++) {
        cin >> operation;
        x = applyOperation(x, operation);
    }

    cout << x << endl;
    return 0;
}
