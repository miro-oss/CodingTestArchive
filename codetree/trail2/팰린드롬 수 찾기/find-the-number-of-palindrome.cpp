#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int X, Y;
    cin >> X >> Y;

    int ans = 0;

    for(int i = X; i <= Y; i++){
        int d = i;
        int rev = 0;

        while(d > 0){
            int a = d % 10;
            rev = rev*10 + a;
            d /= 10;    
        }

        if(i == rev){
            ans++;
        }
    }

    cout << ans;
    return 0;
}