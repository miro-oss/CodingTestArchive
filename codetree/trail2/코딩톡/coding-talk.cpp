#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N, M, p;
    cin >> N >> M >> p;

    vector<pair<char, int>> A(M);

    for(int i = 0; i < M; i++){
        cin >> A[i].first >> A[i].second;
    }

    bool read[26] = {false};

    if(A[p-1].second == 0){
        return 0;
    }

    for(int i = 0; i < M; i++){
        if(i >= p-1 || A[i].second == A[p-1].second){
            read[A[i].first - 'A'] = true;
        }
    }

    for(int i = 0; i < N; i++){
        if(!read[i]){
            cout << char('A' + i) << " ";
        }
    }

    return 0;
}