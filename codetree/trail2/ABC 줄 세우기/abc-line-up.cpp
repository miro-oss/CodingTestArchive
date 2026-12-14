#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<char> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    int cnt = 0;

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N-1-i; j++){
            if(A[j] > A[j+1]){
                swap(A[j], A[j+1]);
                cnt++;
            }
        }
    }

    cout << cnt;
    return 0;
}