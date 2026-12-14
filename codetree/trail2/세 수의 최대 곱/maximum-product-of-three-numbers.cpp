#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    sort(A.begin(), A.end());

    int ans = INT_MIN;

    long long cnt1 = 1LL * A[N-1] * A[N-2] * A[N-3];
    long long cnt2 = 1LL * A[0] * A[1] * A[N-1];

    cout << max(cnt1, cnt2);

    return 0;
}