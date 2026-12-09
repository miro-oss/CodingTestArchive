#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int X;
    cin >> X;

    long long ans = 0;

    for(int i = 1; i <= X; i++){
        ans += (i+1)/2;

        if(ans >= X){
            cout << i;
            break;
        }
    }

    return 0;
}