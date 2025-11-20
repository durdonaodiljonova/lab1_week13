#include <iostream>
using namespace std;


void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null";
    } else {
        cout << *p;
    }
}

int main() {
    string s;
    bool first = true;

    while (cin >> s) {
        if (!first) cout << ", ";
        first = false;

        if (s == "n") {
            printIfValid(nullptr);
        } else {
            int x = stoi(s);
            printIfValid(&x);
        }
    }
}
