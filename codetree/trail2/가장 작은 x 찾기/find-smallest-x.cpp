#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<pair<int, int>> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i].first >> A[i].second;
    }

    int ans = INT_MAX;

    for(int i = 1; i <= 10000; i++){
        int x = i;
        bool istwo = true;

        for(int j = 1; j <= N; j++){
            x *= 2;

            if(A[j-1].first > x || x > A[j-1].second){
                istwo = false;
                break;
            }
        }

        if(istwo){
            ans = min(ans, i);
        }
    }

    cout << ans;
    return 0;
}