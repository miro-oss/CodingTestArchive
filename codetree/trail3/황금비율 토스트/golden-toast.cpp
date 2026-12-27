#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N, M;
    cin >> N >> M;

    string s;
    cin >> s;

    list<char> bread(s.begin(), s.end());

    auto it = bread.end();

    for(int i = 0; i < M; i++){
        char cmd;
        cin >> cmd;

        if(cmd == 'L'){
            if(it != bread.begin()){
                it--;
            }
        }
        else if(cmd == 'R'){
            if(it != bread.end()){
                it++;
            }
        }
        else if(cmd == 'D'){
            if(it != bread.end()){
                it = bread.erase(it);
            }
        }
        else if(cmd == 'P'){
            char c;
            cin >> c;
            bread.insert(it, c);
        }
    }

    for(char c : bread){
        cout << c;
    }

    return 0;
}