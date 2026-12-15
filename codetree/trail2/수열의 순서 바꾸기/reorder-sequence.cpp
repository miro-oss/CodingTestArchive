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

    int ans = N-1;

    for(int i = N-1; i > 0; i--){
        if(A[i-1] < A[i]){
            ans--;
        }else{
            break;
        }
    }

    cout << ans;
    return 0;
}