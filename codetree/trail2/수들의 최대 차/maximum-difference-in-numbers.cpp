#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N, K;
    cin >> N >> K;

    vector<int> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    int ans = 0;

    for(int i = 0; i < N; i++){
        int cnt = 0;
        for(int j = 0; j < N; j++){
            if(A[i] <= A[j] && A[j] <= A[i] + K){
                cnt++;
            }
        }
        ans = max(ans, cnt);
    }

    cout << ans;
    return 0;
}