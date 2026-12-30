#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    for(int i = 0; i < N-1; i++){
        int min_idx = i;

        for(int j = i+1; j < N; j++){
            if(A[j] < A[min_idx]){
                min_idx = j;
            }
        }

        swap(A[i], A[min_idx]);
    }

    for(int i = 0; i < N; i++){
        cout << A[i] << " ";
    }

    return 0;
}