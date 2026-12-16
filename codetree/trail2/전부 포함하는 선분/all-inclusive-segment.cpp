#include <bits/stdc++.h>

using namespace std;

int n;
int x1[100], x2[100];

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x1[i] >> x2[i];
    }

    // Please write your code here.

    int ans = INT_MAX;

    for(int i = 0; i < n; i++){
        int x = x1[i];
        int y = x2[i];

        int ax = INT_MAX;
        int ay = INT_MIN;

        for(int j = 0; j < n; j++){
            if(i == j) continue;
            ax = min(x1[j], ax);
            ay = max(x2[j], ay);
        }

        ans = min(ans, ay-ax);
    }

    cout << ans;

    return 0;
}