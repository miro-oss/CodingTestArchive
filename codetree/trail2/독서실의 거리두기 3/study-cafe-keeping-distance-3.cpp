#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    string A;
    cin >> A;

    int ans = 0;

    for(int i = 0; i < N; i++){
        if(A[i] == '1') continue;

        A[i] = '1';

        int prev = -1;
        int d = INT_MAX;

        for(int j = 0; j < N; j++){
            if(A[j] == '1'){
                if(prev != -1){
                    d = min(d, j - prev);
                }

                prev = j;
            }
        }

        ans = max(ans, d);

        A[i] = '0';
    }

    cout << ans;

    return 0;
}