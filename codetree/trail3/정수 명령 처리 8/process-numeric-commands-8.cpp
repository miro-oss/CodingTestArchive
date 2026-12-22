#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    list<int> A;

    for(int i = 0; i < N; i++){
        string cmd;
        cin >> cmd;

        if(cmd == "push_front"){
            int x;
            cin >> x;
            A.push_front(x);
        }
        else if(cmd == "push_back"){
            int x;
            cin >> x;
            A.push_back(x);
        }
        else if(cmd == "pop_front"){
            cout << A.front() << "\n";
            A.pop_front();
        }
        else if(cmd == "pop_back"){
            cout << A.back() << "\n";
            A.pop_back();
        }
        else if(cmd == "size"){
            cout << A.size() << "\n";
        }
        else if(cmd == "empty"){
            cout << A.empty() << "\n";
        }
        else if(cmd == "front"){
            cout << A.front() << "\n";
        }
        else if(cmd == "back"){
            cout << A.back() << "\n";
        }
    }

    return 0;
}