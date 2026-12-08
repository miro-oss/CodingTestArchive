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

    for(int i = 0; i < N; i++){
        int x = INT_MIN;
        int y = INT_MAX;

        for(int j = 0; j < N; j++){
            if(i == j) continue;

            x = max(x, A[j].first);
            y = min(y, A[j].second);
        }

        if(x <= y){
            cout << "Yes";
            return 0;
        }
    }

    cout << "No";

    return 0;
}