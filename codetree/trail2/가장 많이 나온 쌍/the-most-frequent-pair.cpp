#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N, M;
    cin >> N >> M;

    vector<pair<int, int>> A(M);

    for(int i = 0; i < M; i++){
        cin >> A[i].first >> A[i].second;
    }

    int ans = INT_MIN;

    for(int i = 1; i <= N; i++){
        for(int j = i+1; j <= N; j++){
            int cnt = 0;
            for(int k = 0; k < M; k++){
                if((A[k].first == i && A[k].second == j) || (A[k].first == j && A[k].second == i)){
                    cnt++;
                }
            }
            ans = max(ans, cnt);
        }
    }

    cout << ans;
    return 0;
}