#include <bits/stdc++.h>
using namespace std;

array<int, 4> a[1000][1000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N;

    while (N--) {
        int x1, y1, x2, y2, r, g, b;
        cin>>x1>>y1>>x2>>y2>>r>>g>>b;

        if (x1>x2) swap(x1, x2);
        if (y1>y2) swap(y1, y2);

        for (int i=x1; i<x2; i++) {
            for (int j=y1; j<y2; j++) {
                auto &[sr, sg, sb, cnt]=a[i][j];
                sr+=r;
                sg+=g;
                sb+=b;
                cnt++;
            }
        }
    }

    map<array<int, 3>, int> area;
    array<int, 3> res{};
    int mx=0;

    for (int i=0; i<1000; i++) {
        for (int j=0; j<1000; j++) {
            auto [r, g, b, cnt]=a[i][j];
            if (cnt==0) continue;

            r=(r+cnt-1)/cnt;
            g=(g+cnt-1)/cnt;
            b=(b+cnt-1)/cnt;

            int cur=++area[{r, g, b}];
            if (cur>mx) {
                mx=cur;
                res={r, g, b};
            }
        }
    }

    cout<<res[0]<<' '<<res[1]<<' '<<res[2]<<'\n';

    return 0;
}
