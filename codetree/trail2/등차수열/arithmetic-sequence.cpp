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

    int ans = 0;
    int minA = *min_element(A.begin(), A.end());
    int maxA = *max_element(A.begin(), A.end());

    for(int i = minA; i <= maxA; i++){
        int cnt = 0;
        for(int j = 0; j < N; j++){
            for(int k = j + 1; k < N; k++){
                if((A[j] - i) == (i - A[k])){
                    cnt++;
                }
            }
        }
        ans = max(ans, cnt);
    }

    cout << ans;
    return 0;
}