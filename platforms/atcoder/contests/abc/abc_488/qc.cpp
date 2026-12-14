#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 
    string S; cin>>S; 

    vector<int> pre(N+1); 
    pre[0]=0; 

    for (int i=1; i<=N; i++) {
        pre[i]=pre[i-1]+(S[i-1]-'0'); 
    }

    int total=pre[N]; 

    int res=INT_MAX; 

    for (int i=0; i<N+1-total; i++) {
        res=min(res, total-pre[i+total]+pre[i]); 
    }

    cout<<res<<'\n'; 

    return 0;
}