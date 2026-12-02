#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<tuple<int, int, int>> A(N);

    for(int i = 0; i < N; i++){
        int a, b, c;
        cin >> a >> b >> c;

        A[i] = {a, b, c};
    }

    int ans = INT_MIN;

    for(int i = 1; i < 4; i++){
        int seq[4] = { 0 };
        seq[i] = 1;
        int m = 0;
        for(int j = 0; j < N; j++){
            int k ;
            k = seq[get<0>(A[j])];
            seq[get<0>(A[j])] = seq[get<1>(A[j])];
            seq[get<1>(A[j])] = k;

            if(seq[get<2>(A[j])] == 1){
                m++;
            }
        }
        ans = max(m, ans);
    }

    cout << ans;
    return 0;
}