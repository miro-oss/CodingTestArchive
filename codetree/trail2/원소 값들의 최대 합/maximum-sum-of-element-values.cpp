#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N, M;
    cin >> N >> M;

    vector<int> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }
    int ans = INT_MIN;

    for(int i = 0; i < N; i++){
        int f = i;
        int sum = 0;
        for(int j = 0; j < M; j++){
            sum += A[f];
            f = A[f]-1;
        }
        ans = max(ans, sum);
    }

    cout << ans;
    return 0;
}