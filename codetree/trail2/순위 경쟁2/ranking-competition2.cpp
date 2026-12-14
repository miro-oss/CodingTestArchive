#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    int a = 0, b = 0, ans = 0;
    int prev = 3;

    for(int i = 0; i < N; i++){
        char c;
        int s;
        cin >> c >> s;

        if(c == 'A'){
            a += s;
        }else{
            b += s;
        }

        int cur;

        if(a > b){
            cur = 1;
        }else if(a < b){
            cur = 2;
        }else{
            cur = 3;
        }

        if(prev != cur){
            ans++;
            prev = cur;
        }
    }

    cout << ans;

    return 0;
}