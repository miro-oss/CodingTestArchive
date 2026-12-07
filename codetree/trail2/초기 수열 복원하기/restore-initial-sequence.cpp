#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> A(N, 0);
    vector<int> S(N-1);

    for(int i = 0; i < N-1; i++){
        cin >> S[i];
    }

    for(int i = 1; i <= N; i++){
        A[0] = i;
        for(int j = 0; j < N-1; j++){
            A[j+1] = S[j] - A[j];
        }

        vector<int> C = A;
        sort(C.begin(), C.end());

        bool check = true;

        for(int j = 0; j < N; j++){
            if(C[j] != j+1){
                check = false;
                break;
            }
        }

        if(check){
            for(int j = 0; j < N; j++){
                cout << A[j] << " ";
            }
            return 0;
        }
    }

    return 0;
}