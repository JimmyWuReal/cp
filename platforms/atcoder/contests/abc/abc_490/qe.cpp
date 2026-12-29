#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K; cin>>N>>K; 
    vector<long long> a(N); 
    for (auto &x : a) cin>>x;

    deque<pair<int, long long>> dq; 
    long long open=0, res=0; 

    for (int i=0; i<N; i++) {
        while (!dq.empty() && dq.front().first<=i-K) {
            open-=dq.front().second; 
            dq.pop_front(); 
        }

        while (open>a[i]) {
            long long cut=min(open-a[i], dq.front().second); 
            dq.front().second-=cut; 
            open-=cut; 
            if (dq.front().second==0) dq.pop_front(); 
        } 

        if (open<a[i]) {
            long long add=a[i]-open; 
            dq.push_back({i, add}); 
            open+=add; 
            res+=add; 
        }
    }

    cout<<res<<'\n'; 

    return 0;
}
