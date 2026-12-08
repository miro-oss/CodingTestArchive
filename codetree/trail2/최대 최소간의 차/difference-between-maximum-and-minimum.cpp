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

    int M = *max_element(A.begin(), A.end());
    int m = *min_element(A.begin(), A.end());

    if(M-m <= K){
        cout << 0;
        return 0;
    }

    int ans = INT_MAX;

    for(int i = m; i <= M - K; i++){
        int low = i;
        int high = i + K;

        int cost = 0;

        for(int j = 0; j < N; j++){
            if(A[j] < low){
                cost += low-A[j];
            }else if(A[j] > high){
                cost += A[j]-high;
            }
        }

        ans = min(ans, cost);
    }

    cout << ans;
    
    return 0;
}