#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> A(2*N);

    for(int i = 0; i < 2*N; i++){
        cin >> A[i];
    }

    sort(A.begin(), A.end());

    int ans = INT_MAX;

    for(int i = 0; i < N; i++){
        ans = min(ans, A[i+N] - A[i]);
    }

    cout << ans;
    
    return 0;
}