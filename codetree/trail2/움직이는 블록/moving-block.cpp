#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;
    
    vector<int> A(N);

    int sum = 0;

    for(int i = 0; i < N; i++){
        cin >> A[i];
        sum += A[i];
    }

    int avg = sum / N;
    int ans = 0;

    for(int i = 0; i < N; i++){
        if(A[i] > avg){
            ans += A[i] - avg;
        }
    }

    cout << ans;

    return 0;
}