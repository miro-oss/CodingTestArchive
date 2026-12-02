#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<pair<int, int>> A(N, {0, 0});

    int m = INT_MIN;

    for(int i = 0; i < N; i++){
        cin >> A[i].first >> A[i].second;

        m = max({m, A[i].first, A[i].second});
    }

    int ispass = true;;

    for(int i = 0; i <= m; i++){
        for(int j = 0; j <= m; j++){
            for(int k = 0; k <= m; k++){
                bool c1 = true;
                bool c2 = true;
                bool c3 = true;
                bool c4 = true; 

                for(int l = 0; l < N; l++){
                    int x = A[l].first;
                    int y = A[l].second;

                    if(!(x == i || x == j || x == k)) c1 = false;
                    if(!(x == i || x == j || y == k)) c2 = false;
                    if(!(x == i || y == j || y == k)) c3 = false;
                    if(!(y == i || y == j || y == k)) c4 = false;
                }
                if(c1 || c2 || c3 || c4){
                    cout << 1;
                    return 0;
                }
            }
        }
    }

    cout << 0;
    return 0;
}