#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    vector<string> A(10);
    int lx, ly, rx, ry, bx, by;

    for(int i = 0; i < 10; i++){
        cin >> A[i];
    }

    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 10; j++){
            if(A[i][j] == 'L'){
                lx = i;
                ly = j;
            }else if(A[i][j] == 'R'){
                rx = i;
                ry = j;
            }else if(A[i][j] == 'B'){
                bx = i;
                by = j;
            }
        }
    }

    int ans = abs(lx - bx) + abs(ly - by) - 1;

    if(lx == bx && lx == rx){
        if(min(ly, by) < ry && ry < max(ly, by)){
            ans += 2;
        }
    }

    if(ly == by && ly == ry){
        if(min(lx, bx) < rx && rx < max(lx, bx)){
            ans += 2;
        }
    }

    cout << ans;

    return 0;
}