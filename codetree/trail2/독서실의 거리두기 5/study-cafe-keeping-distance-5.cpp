#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    string A;
    cin >> N >> A;

    int ans = 0;

    for(int i = 0; i < N; i++){
        if(A[i] == '0'){
            A[i] = '1';

            int dis = INT_MAX; 
            int prev = -1;

            for(int j = 0; j < N; j++){
                if(A[j] == '1'){
                    if(prev != -1){
                        dis = min(dis, j - prev);
                    }
                    prev = j;
                }
            }
            ans = max(dis, ans);
            A[i] = '0';
        }
    }


    cout << ans;
    return 0;
}