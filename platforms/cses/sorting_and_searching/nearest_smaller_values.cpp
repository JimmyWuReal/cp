#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 

    stack<pair<int, int>> s; 
    for (int i=1; i<=N; i++) {
        int x; cin>>x;

        while (!s.empty() && x<=s.top().first) s.pop(); 

        if (s.empty()) cout<<0<<' ';  
        else cout<<s.top().second<<' '; 

        s.push({x, i}); 
    }

    cout<<'\n'; 

    return 0;
}