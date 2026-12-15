#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int n, m;
    cin >> n >> m;

    vector<int> A(n);

    for(int i = 0; i < n; i++){
        cin >> A[i];
    }

    int ans = 0;

    for(int i = 0; i < n; i++){
        if(A[i] == 1){
            ans++;
            i += 2*m;
        }
    }

    cout << ans;
    return 0;
}