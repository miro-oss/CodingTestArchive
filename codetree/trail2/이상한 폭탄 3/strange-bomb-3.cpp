#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N, K;
    cin >> N >> K;

    vector<int> A(N);
    vector<int> B(1000000);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            if(i == j) continue;
            if(A[i] == A[j] && abs(i-j) <= K){
                B[A[i]]++;
                break;
            }
        }
    }


    int ans = 0;
    int maxCnt = 0;

    for(int i = 0; i <= 1000000; i++){
        if(B[i] > 0 && B[i] >= maxCnt){
            maxCnt = B[i];
            ans = i;
        }
    }

    cout << ans;

    return 0;
}