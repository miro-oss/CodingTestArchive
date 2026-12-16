#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    int a1, b1, a2, b2;
    cin >> a1 >> b1 >> a2 >> b2;

    int x = max(x2, a2) - min(x1, a1);
    int y = max(y2, b2) - min(y1, b1);

    cout << max(x, y)*max(x, y);
    
    return 0;
}