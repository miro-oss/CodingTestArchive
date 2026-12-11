#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int P1, P2, P3;
    cin >> P1 >> P2 >> P3;

    int ans = 0;
    
    if(P1 > P2) swap(P1, P2);
    if(P2 > P3) swap(P2, P3);
    if(P1 > P2) swap(P1, P2);

    int d1 = P2 - P1;
    int d2 = P3 - P2;

    if(d1 == 1 && d2 == 1){
        ans = 0;
    }else if(d1 == 2 || d2 == 2){
        ans = 1;
    }else{
        ans = 2;
    }

    cout << ans;

    return 0;
}