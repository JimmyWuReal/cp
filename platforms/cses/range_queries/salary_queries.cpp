#include <bits/stdc++.h>
using namespace std;

struct BIT {
    int N; 
    vector<long long> t; 

    BIT(int N) : N(N), t(N+1, 0) {}

    void add(int i, long long x) {
        for (; i<=N; i+=i&-i) {
            t[i]+=x; 
        }
    }

    long long sum(int i) {
        long long ans=0; 
        for (; i>0; i-=i&-i) {
            ans+=t[i]; 
        }
        return ans; 
    }
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q; cin>>N>>Q; 

    vector<int> a(N); 
    for (int &x : a) cin>>x; 

    vector<int> coord=a; 

    vector<vector<int>> queries(Q); 
    for (int i=0; i<Q; i++) {
        char type; cin>>type; 
        if (type=='!') {
            int k, x; cin>>k>>x; 
            coord.push_back(x); 
            queries[i]={1, k, x}; 
        } else {
            int a, b; cin>>a>>b; 
            queries[i]={2, a, b}; 
        }
    }

    sort(coord.begin(), coord.end()); 
    coord.erase(unique(coord.begin(), coord.end()), coord.end()); 

    vector<int> cur=a; 
    BIT bit(coord.size()); 

    for (int x : cur) {
        bit.add(lower_bound(coord.begin(), coord.end(), x)-coord.begin()+1, 1); 
    }

    for (int i=0; i<Q; i++) {
        int type=queries[i][0]; 
        if (type==1) {
            int k=queries[i][1]-1, x=queries[i][2]; 
            bit.add(lower_bound(coord.begin(), coord.end(), cur[k])-coord.begin()+1, -1); 
            cur[k]=x; 
            bit.add(lower_bound(coord.begin(), coord.end(), cur[k])-coord.begin()+1, 1); 
        } else { 
            int a=queries[i][1], b=queries[i][2]; 
            int aa=bit.sum(lower_bound(coord.begin(), coord.end(), a)-coord.begin());
            int ab=bit.sum(upper_bound(coord.begin(), coord.end(), b)-coord.begin());

            cout<<ab-aa<<'\n'; 
        }
    }

    return 0;
}