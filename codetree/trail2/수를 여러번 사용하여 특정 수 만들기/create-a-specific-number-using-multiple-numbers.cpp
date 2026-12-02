#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int A, B, C;
    cin >> A >> B >> C;

    int a = C/A;
    int b = C/B;

    int ans = INT_MIN;

    for(int i = 0; i <= a; i++){
        for(int j = 0; j <= b; j++){
            int sum = 0;
            sum = A*i + B*j;

            if(sum <= C){
                ans = max(sum, ans);
            }
        }
    }

    cout << ans;
    return 0;
}