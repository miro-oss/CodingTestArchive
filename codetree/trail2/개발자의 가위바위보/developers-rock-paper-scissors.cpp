#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    int cnt1 = 0;
    int cnt2 = 0;

    for(int i = 0; i < N; i++){
        int a, b;
        cin >> a >> b;

        if((a == 1 && b == 2) ||
           (a == 2 && b == 3) ||
           (a == 3 && b == 1)){
            cnt1++;
        }
        else if((a == 1 && b == 3) ||
                (a == 3 && b == 2) ||
                (a == 2 && b == 1)){
            cnt2++;
        }
    }

    cout << max(cnt1, cnt2);

    return 0;
}