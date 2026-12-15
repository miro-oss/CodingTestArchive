#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    int odd = 0, even = 0;

    for(int i = 0; i < N; i++){
        int a;
        cin >> a;

        if(a % 2 == 0){
            even++;
        }else{
            odd++;
        }
    }

    if(even == 0 && odd == 1){
        cout << 0;
        return 0;
    }

    while(odd > even){
        odd -= 2;
        even++;
    }

    if(even > odd + 1){
        even = odd + 1;
    }

    cout << even + odd;

    return 0;
}