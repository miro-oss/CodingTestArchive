#include <bits/stdc++.h>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    vector<int> A(N+1);

    for(int i = 1; i <= N; i++){
        cin >> A[i];
    }

    int mm = *min_element(A.begin()+1, A.end());

    int cnt = INT_MAX;

    for(int i = 1; i <= N; i++){
        if(A[i] > mm){
            cnt = min(cnt, A[i]);
        }
    }

    int cc = 0;
    int ans = 0;

    for(int i = 1; i <= N; i++){
        if(A[i] > mm && A[i] == cnt){
            cc++;
            ans = i;
        }
    }

    if(cc != 1){
        cout << -1;
    }else{
        cout << ans;
    }


    return 0;
}