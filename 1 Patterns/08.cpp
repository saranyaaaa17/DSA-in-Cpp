#include<bits/stdc++.h>
using namespace std;

void print8(int n){
    for(int i = 1; i < n; i++){
        // spaces
        for(int j = 0; j < i; j++){
            cout << " ";
        }
        // stars
        for(int j = 0; j < 2*n -(2*i+1); j++){
            cout << "*";
        }
        // spaces
        for(int j = 0; j < i; j++){
            cout << " ";
        }   
        cout << endl;
    }
}

int main(){
    int n;
    cin >> n;
    print8(n);
    return 0;
}