#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 

    int N, Q; cin>>N>>Q; 

    vector<vector<int>> pre(N+1, vector<int> (N+1, 0)); 

    for (int i=1; i<=N; i++) {
        string s; cin>>s; 
        for (int j=1; j<=N; j++) {
            pre[i][j]=pre[i-1][j]+pre[i][j-1]-pre[i-1][j-1]+(s[j-1]=='*'); 
        }
    }

    while (Q--) {
        int y1, x1, y2, x2; cin>>y1>>x1>>y2>>x2; 
        cout<<pre[y2][x2]-pre[y1-1][x2]-pre[y2][x1-1]+pre[y1-1][x1-1]<<'\n';
    }

    return 0; 
}
