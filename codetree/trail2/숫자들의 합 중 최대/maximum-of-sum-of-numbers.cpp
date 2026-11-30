#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int X, Y;
    cin >> X >> Y;

    int m = 0;

    for(int i = X; i <= Y; i++){
        int num = i;
        int sum = 0;

        while(num > 0){
            sum += num % 10;
            num /= 10;
        }

        m = max(m, sum);
    }

    cout << m;
    return 0;
}