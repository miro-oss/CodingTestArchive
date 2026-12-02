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

    int M = INT_MAX;

    for(int i = 0; i <= 50; i++){
        for(int j = 0; j <= 50; j++){
            int x = i*2;
            int y = j*2;
            int d1 = 0, d2 = 0, d3 = 0, d4 = 0;
            int cnt = INT_MIN;
            for(int k = 0; k < N; k++){
                if(A[k].first > x && A[k].second > y){
                    d1++;
                }else if(A[k].first < x && A[k].second > y){
                    d2++;
                }else if(A[k].first < x && A[k].second < y){
                    d3++;
                }else{
                    d4++;
                }
            }
            cnt = max({cnt, d1, d2, d3, d4});
            M = min(cnt, M);
        }
    }

    cout << M;
    return 0;
}