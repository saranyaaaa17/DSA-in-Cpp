#include <bits/stdc++.h>
using namespace std;

void print19(int n) {

    int iniS = 0;

    // Upper half
    for (int i = 0; i < n; i++) {

        // stars
        for (int j = 1; j <= n - i; j++) {
            cout << "*";
        }

        // spaces
        for (int j = 0; j < iniS; j++) {
            cout << " ";
        }

        // stars
        for (int j = 1; j <= n - i; j++) {
            cout << "*";
        }
        cout << endl;
        iniS += 2;
    }

    // Lower half
    iniS -= 2;

    for (int i = 0; i < n; i++) {

        // stars
        for (int j = 1; j <= i + 1; j++) {
            cout << "*";
        }

        // spaces
        for (int j = 0; j < iniS; j++) {
            cout << " ";
        }

        // stars
        for (int j = 1; j <= i + 1; j++) {
            cout << "*";
        }
        cout << endl;
        iniS -= 2;
    }
}

int main() {
    int n;
    cin >> n;

    print19(n);

    return 0;
}