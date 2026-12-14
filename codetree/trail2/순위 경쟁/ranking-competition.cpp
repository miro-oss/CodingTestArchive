#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    int a = 0, b = 0, c = 0;
    int ans = 0;
    int prev = 7;

    for(int i = 0; i < N; i++){
        char cc;
        int s;
        cin >> cc >> s;

        if(cc == 'A'){
            a += s;
        }else if(cc == 'B'){
            b += s;
        }else{
            c += s;
        }

        int cur;

        if(a > b && a > c){
            cur = 1;
        }else if(b > a && b > c){
            cur = 2;
        }else if(c > a && c > b){
            cur = 3;
        }else if(a == b && a > c){
            cur = 4;
        }else if(b == c && b > a){
            cur = 5;
        }else if(a == c && a > b){
            cur = 6;
        }else{
            cur = 7;
        }

        if(prev != cur){
            ans++;
            prev = cur;
        }
    }

    cout << ans;

    return 0;
}