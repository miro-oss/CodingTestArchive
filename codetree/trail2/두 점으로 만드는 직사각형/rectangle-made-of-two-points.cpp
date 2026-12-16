#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    int a1, b1, a2, b2;
    cin >> a1 >> b1 >> a2 >> b2;

    int x = min(x1, a1);
    int xx = max(x2, a2);
    int y = min(y1, b1);
    int yy = max(y2, b2);

    cout << (xx-x)*(yy-y);
    return 0;
}