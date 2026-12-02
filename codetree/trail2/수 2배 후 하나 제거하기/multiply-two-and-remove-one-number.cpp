#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> A(N, 0);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    int ans = INT_MAX;

    for(int i = 0; i < N; i++){
        A[i] *= 2;
        for(int j = 0; j < N; j++){
            int diff = 0;
            vector<int> a(N-1, 0);
            int cnt = 0;
            for(int k = 0; k < N; k++){
                if(j != k){
                    a[cnt++] = A[k];
                }
            }
            for(int k = 0; k < N-2; k++){
                diff += abs(a[k+1] - a[k]);
            }
            ans = min(diff, ans);
        }

        A[i] /= 2;
    }

    cout << ans;
    return 0;
}