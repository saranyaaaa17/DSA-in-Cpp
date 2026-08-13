#include<bits/stdc++.h>
using namespace std;

int armstrong(int n) {
    int original = n;
    int sum = 0;
    while(n > 0){
        int lastDigit = n % 10;
        sum = sum + (lastDigit * lastDigit * lastDigit);
        n = n / 10;
    }
    if(sum == original){
        return 1; // It's an Armstrong number
    } else {
        return 0; // Not an Armstrong number
    }
}

int main() {
    int n;
    cin >> n;
    if(armstrong(n)) {
        cout << n << " is an Armstrong number." << endl;
    } else {
        cout << n << " is not an Armstrong number." << endl;
    }
    return 0;
}

