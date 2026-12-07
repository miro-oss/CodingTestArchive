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

    int ans = INT_MAX;
    int M = *max_element(A.begin(), A.end());
    int m = *min_element(A.begin(), A.end());

    for(int i = 0; i <= 83; i++){
        int low = i;
        int high = i+17;

        int cost = 0;

        for(int j = 0; j < N; j++){
            if(A[j] < low){
                cost += (low - A[j])*(low - A[j]);
            }else if(A[j] > high){
                cost += (A[j]-high)*(A[j]-high);
            }
        }

        ans = min(cost, ans);
    }

    cout << ans;
    return 0;
}