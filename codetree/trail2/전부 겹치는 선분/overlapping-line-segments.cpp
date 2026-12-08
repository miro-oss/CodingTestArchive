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
    
    vector<int> ans(101);

    for(int i = 0; i < N; i++){
        for(int j = A[i].first; j <= A[i].second; j++){
            ans[j]++;
        }
    }

    for(int i = 0; i < 101; i++){
        if(ans[i] == N){
            cout << "Yes";
            return 0;
        }
    }

    cout << "No";
    return 0;
}