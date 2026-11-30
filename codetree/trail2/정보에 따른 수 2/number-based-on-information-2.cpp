#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int T, a, b;
    cin >> T >> a >> b;

    vector<pair<char, int>> A(T);

    for(int i = 0; i < T; i++){
        cin >> A[i].first >> A[i].second;
    }
    int ans = 0;

    for(int i = a; i <= b; i++){
        int d1 = INT_MAX, d2 = INT_MAX;
        for(int j = 0; j < T; j++){
            int diff = abs(A[j].second - i);

            if(A[j].first == 'S'){
                d1 = min(d1, diff);
            }else{
                d2 = min(d2, diff);
            }
        }

        if(d1 <= d2){
            ans++;
        }
    }

    cout << ans;

    return 0;
}