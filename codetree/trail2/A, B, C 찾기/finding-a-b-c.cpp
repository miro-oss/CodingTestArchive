#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    vector<int> A(7);
    for(int i = 0; i < 7; i++){
        cin >> A[i];
    }

    sort(A.begin(), A.end());

    int a = A[0];
    int B = A[1];
    int C = A[6] - a - B;

    cout << a << " " << B << " " << C;
    return 0;
}