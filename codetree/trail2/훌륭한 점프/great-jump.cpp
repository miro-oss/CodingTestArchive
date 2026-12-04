#include <bits/stdc++.h>
using namespace std;

bool pos(int a, int n, const vector<int>& A, int k){
    int seq[n] = { };
    int cnt = 0;

    for(int i = 0; i < n; i++){
        if(A[i] <= a){
            seq[cnt++] = i;
        }
    }

    for(int i = 1; i < cnt; i++){
        int dist = seq[i] - seq[i-1];
        if(dist > k){
            return false;
        }
    }

    return true;
}

int main() {
    // Please write your code here.
    int N, K;
    cin >> N >> K;

    vector<int> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    int ans = 0;

    for(int i = max(A[0], A[N-1]); i <= *max_element(A.begin(), A.end()); i++){
        if(pos(i, N, A, K)){
            ans = max(ans, i);
            break;
        }   
    }

    cout << ans;
    return 0;
}