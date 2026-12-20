#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> A;

    for(int i = 0; i < N; i++){
        string cmd;
        cin >> cmd;

        if(cmd == "push_back"){
            int x;
            cin >> x;
            A.push_back(x);
        }
        else if(cmd == "pop_back"){
            A.pop_back();
        }
        else if(cmd == "size"){
            cout << A.size() << "\n";
        }
        else if(cmd == "get"){
            int k;
            cin >> k;
            cout << A[k-1] << "\n";
        }
    }

    return 0;
}