#include <bits/stdc++.h>
using namespace std;

vector<vector<long long>> g; 
long long MOD=1000000007; 

vector<vector<long long>> ttgm(const vector<vector<long long>> &g1, const vector<vector<long long>> &g2) {
    vector<vector<long long>> r(2, vector<long long>(2));

    r[0][0] = (g1[0][0]*g2[0][0] + g1[0][1]*g2[1][0]) % MOD;
    r[0][1] = (g1[0][0]*g2[0][1] + g1[0][1]*g2[1][1]) % MOD;
    r[1][0] = (g1[1][0]*g2[0][0] + g1[1][1]*g2[1][0]) % MOD;
    r[1][1] = (g1[1][0]*g2[0][1] + g1[1][1]*g2[1][1]) % MOD;

    return r;
}

vector<vector<long long>> comp(int x) {
    if (x==1) {
        return g; 
    }
    if (x%2==0) {
        vector<vector<long long>> temp=comp(x/2); 
        return ttgm(temp, temp); 
    } else {
        return ttgm(comp(x-1), g); 
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x1, x2, a, b, n; cin>>x1>>x2>>a>>b>>n; 

    if (n==1) {
        cout<<x1<<'\n'; 
        return 0; 
    } else if (n==2) {
        cout<<x2<<'\n'; 
        return 0; 
    }

    g={{b, a}, {1, 0}}; 
    
    vector<vector<long long>> res=comp(n-2); 

    cout<<(res[0][0]*x2+res[0][1]*x1)%MOD<<'\n'; 

    return 0;
}