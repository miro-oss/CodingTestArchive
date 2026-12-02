#include <bits/stdc++.h>
using namespace std;

bool check(int a, int b, int c, int i, int j){
    int cnt1 = 0, cnt2 = 0;

    for(int n : {a, b, c}){
        if(n == i) cnt1++;
        else if(n == j) cnt2++;
    }

    return cnt1 + cnt2 == 3 && cnt1 > 0 && cnt2 > 0;
}

int main() {
    // Please write your code here.
    vector<vector<int>> A(3, vector<int>(3));

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            char c;
            cin >> c;
            A[i][j] = c - '0';
        }
    }

    int ans = 0;

    for(int i = 1; i <= 9 ; i++){
        for(int j = i+1; j <= 9; j++){
            bool iswin = false;
            for(int k = 0; k < 3; k++){
                if(check(A[k][0], A[k][1], A[k][2], i, j)){
                    iswin = true;
                }

                if(check(A[0][k], A[1][k], A[2][k], i, j)){
                    iswin = true;
                }
            }

            if(check(A[0][0], A[1][1], A[2][2], i, j)){
                iswin = true;
            }

            if(check(A[0][2], A[1][1], A[2][0], i, j)){
                iswin = true;
            }

            if(iswin) ans++;
        }
    }

    cout << ans;

    return 0;
}