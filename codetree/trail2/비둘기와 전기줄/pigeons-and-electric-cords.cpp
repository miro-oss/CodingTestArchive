#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<pair<int, int>> A(N, {0, 0});

    for(int i = 0; i < N; i++){
        cin >> A[i].first >> A[i].second;
    }

    int ans = 0;

    for(int i = 0; i < N; i++){
        for(int j = i-1; j >= 0; j--){
            if(A[i].first == A[j].first){
                if(A[i].second != A[j].second){
                    ans++;
                }
                break;
            }
        }
    }

    cout << ans;
    return 0;
}