#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int A, B, x, y;
    cin >> A >> B >> x >> y; // A x y B . A y x B

    int ans = 0;

    int d1 = abs(A-B);
    int d2 = abs(A-x) + abs(y-B);
    int d3 = abs(A-y) + abs(x-B); 

    cout << min({d1, d2, d3});
    
    return 0;
}