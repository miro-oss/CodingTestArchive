#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int x1, x2, x3, x4;
    cin >> x1 >> x2 >> x3 >> x4;

    if(x2 < x3 || x4 < x1){
        cout << "nonintersecting";
    } else{
        cout << "intersecting";
    }

    return 0;
}