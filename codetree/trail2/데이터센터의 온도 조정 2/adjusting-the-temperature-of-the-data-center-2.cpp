#include <bits/stdc++.h>
using namespace std;

int N, C, G, H;

int GetScore(int num, int a, int b){
    if(num < a) return C;
    else if(a <= num && num <= b) return G;
    else return H;
}

int main() {
    // Please write your code here.
    cin >> N >> C >> G >> H;

    vector<pair<int, int>> T(N);

    for(int i = 0; i < N; i++){
        cin >> T[i].first >> T[i].second;
    }

    int m = 0;

    for(int i = -1; i < 1002; i++){
        int total = 0;
        for(int j = 0; j < N; j++){
            total += GetScore(i, T[j].first, T[j].second);
        }
        m = max(m, total);
    }

    cout << m;


    return 0;
}