#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int X, Y;
    cin >> X >> Y;
    
    int ans = 0;

    for(int i = X; i <= Y; i++){
        int d = i;
        int fre[10] = {};
        int len = 0;

        while(d > 0){
           fre[d % 10]++;
           len++;
           d /= 10;
        }

        for(int num = 0; num <= 9; num++){
            if(len >= 2 && fre[num] == len - 1){
                ans++;
                break;
            }
        }
    }

    cout << ans;
    
    return 0;
}