#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N, M;
    cin >> N >> M;

    vector<int> A(N);

    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    int ans = INT_MAX;
    int low = *max_element(A.begin(), A.end());
    int high = accumulate(A.begin(), A.end(), 0);

    for(int i = low; i <= high; i++){
        int cnt = 1;
        int sum = 0;

        for(int j = 0; j < N; j++){
            if(sum + A[j] > i){
                cnt++;
                sum = 0;
            }
            sum += A[j];
        }

        if(cnt <= M){
            cout << i;
            break;
        }
    }


    return 0;
}