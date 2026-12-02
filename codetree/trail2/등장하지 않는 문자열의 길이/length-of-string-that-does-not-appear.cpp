#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    string S;
    cin >> S;

    for(int len = 1; len <= N; len++){
        bool ispass = true;

        for(int i = 0; i + len <= N; i++){
            for(int j = i+1; j + len <= N; j++){
                if(S.substr(i, len) == S.substr(j, len)){
                    ispass = false;
                    break;
                }
            }
            if(!ispass) break;
        }
        if(ispass){
            cout << len;
            return 0;
        }
    }


    return 0;
}