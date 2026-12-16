#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    vector<int> K(15);

    for(int i = 0; i < 15; i++){
        cin >> K[i];
    }

    sort(K.begin(), K.end());

    int A = K[0];
    int B = K[1];
    int C = K[2];
    int D = K[14] - A - B - C;

    cout << A << " " << B << " " << C << " " << D;
    return 0;
}