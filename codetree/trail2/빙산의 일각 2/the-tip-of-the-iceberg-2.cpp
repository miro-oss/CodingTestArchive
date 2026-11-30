#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> H(N, 0);

    for(int i = 0; i < N; i++){
        cin >> H[i];
    }

    int maxH = *max_element(H.begin(), H.end());

    int ans = 0; 

    for(int i = 0; i < maxH; i++){
        int cnt = 0;
        vector<int> seq(N, 0);
        for(int j = 0; j < N; j++){
            if(i < H[j]){
                seq[j]++;
            }
        }

        if(seq[0] == 1) cnt++;

        for(int k = 1; k < N; k++){
            if(seq[k-1] == 0 && seq[k] == 1){
                cnt++;
            }
        }

        ans = max(ans, cnt);
    }

    cout << ans;
    return 0;
}