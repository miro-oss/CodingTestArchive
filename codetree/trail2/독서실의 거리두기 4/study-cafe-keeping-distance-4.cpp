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

            for(int j = i+1; j < N; j++){
                if(A[j] == '0'){
                    A[j] = '1';

                    int dist = INT_MAX;
                    int prev = -1;

                    for(int k = 0; k < N; k++){
                        if(A[k] == '1'){
                            if(prev != -1){
                                dist = min(dist, k - prev);
                            }
                            prev = k;
                        }
                    }
                    ans = max(dist, ans);
                    A[j] = '0';
                }
            }
            A[i] = '0';
        }
    }

    cout << ans;
    
    return 0;
}