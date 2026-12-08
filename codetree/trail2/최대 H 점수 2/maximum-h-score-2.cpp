#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N, L;
    cin >> N >> L;

    vector<int> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }
    
    int ans = 0;

    int high = *max_element(A.begin(), A.end());

    for(int i = 1; i <= N; i++){
        int cnt = 0;
        int extra = 0;

        for(int j = 0; j < N; j++){
            if(A[j] >= i){
                cnt++;
            }else if(A[j] == i - 1){
                extra++;
            }
        }

        cnt += min(extra, L);

        if(cnt >= i){
            ans = max(ans, i);
        }
    }

    cout << ans;
    return 0;
}