#include<bits/stdc++.h>
using namespace std;

// Function to print numbers from 1 to n using recursion
void print_1_to_n(int i, int n){
    if(i > n){
        return;
    }
    cout << i << endl;
    print_1_to_n(i + 1, n);
}

int main() {
    int n;
    cin >> n;
    print_1_to_n(1, n);
    return 0; 
}