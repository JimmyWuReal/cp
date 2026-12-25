#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, l, w; cin>>n>>l>>w;

    vector<pair<int, int>> p(n);

    vector<int> cx, cy;
    for (auto &[x, y] : p) {
        cin>>x>>y;
        cx.push_back(x);
        cy.push_back(y);
    }

    sort(cx.begin(), cx.end());
    cx.erase(unique(cx.begin(), cx.end()), cx.end());
    sort(cy.begin(), cy.end());
    cy.erase(unique(cy.begin(), cy.end()), cy.end());

    int a=(int)cx.size(), b=(int)cy.size();
    vector<vector<int>> dp(a+1, vector<int>(b+1));

    for (auto [x, y] : p) {
        int i=lower_bound(cx.begin(), cx.end(), x)-cx.begin();
        int j=lower_bound(cy.begin(), cy.end(), y)-cy.begin();

        dp[i+1][j+1]++;
    }

    for (int i=1; i<=a; i++) {
        for (int j=1; j<=b; j++) {
            dp[i][j]+=dp[i][j-1]+dp[i-1][j]-dp[i-1][j-1];
        }
    }

    vector<int> nx(a), ny(b);

    for (int i=0; i<a; i++) {
        nx[i]=upper_bound(cx.begin(), cx.end(), 1LL*cx[i]+w)-cx.begin();
    }

    for (int j=0; j<b; j++) {
        ny[j]=upper_bound(cy.begin(), cy.end(), 1LL*cy[j]+l)-cy.begin();
    }

    int res=0;

    for (int i=0; i<a; i++) {
        for (int j=0; j<b; j++) {
            res=max(res, dp[nx[i]][ny[j]]-dp[i][ny[j]]-dp[nx[i]][j]+dp[i][j]);
        }
    }

    cout<<res<<'\n';

    return 0;
}