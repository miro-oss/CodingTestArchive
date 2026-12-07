#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    vector<int> A(15, 0);
    for(int i = 0; i < 15; i++){
        cin >> A[i];
    }

    sort(A.begin(), A.end());

    for(int i = 0; i <= A[14]; i++){
        for(int j = i; j <= A[14]; j++){
            for(int k = j; k <= A[14]; k++){
                for(int l = k; l <= A[14]; l++){
                    vector<int> B = {
                        i, j, k, l,
                        i+j, j+k, k+l,
                        l+i, i+k, j+l,
                        i+j+k, i+j+l,
                        i+k+l, j+k+l,
                        i+j+k+l
                    };

                    sort(B.begin(), B.end());

                    if(A == B){
                        cout << i << " " << j << " "
                             << k << " " << l;                        
                        return 0;
                    }
                }
            }
        }
    }


    return 0;
}