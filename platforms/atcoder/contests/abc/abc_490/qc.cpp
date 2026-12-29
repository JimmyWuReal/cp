#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N;
    string a, b; cin>>a>>b;

    const long long NEG=LLONG_MIN/4;
    array<long long, 3> dp={0, NEG, NEG};

    for (int j=0; j<N; j++) {
        array<long long, 3> nd={NEG, NEG, NEG};
        for (int cur=0; cur<3; cur++) {
            if (cur==1 && a[j]!='.') continue;
            if (cur==2 && b[j]!='.') continue;  
            for (int p=0; p<3; p++) {
                if (dp[p]==NEG) continue;
                if (cur!=0 && cur==p) continue;
                nd[cur]=max(nd[cur], dp[p]+(cur!=0));
            }
        }
        dp=nd;
    }

    cout<<max({dp[0], dp[1], dp[2]})<<'\n';
    return 0;
}
