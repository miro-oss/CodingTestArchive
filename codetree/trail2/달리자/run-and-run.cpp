#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> A(N);
    vector<int> B(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    for(int i = 0; i < N; i++){
        cin >> B[i];
    }

    int ans = 0;
    int cnt = 0;

    for(int i = 0; i < N; i++){
        cnt += A[i]-B[i];
        ans += cnt;
    }

    cout << ans;
    return 0;
}