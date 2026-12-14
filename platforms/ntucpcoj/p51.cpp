#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin >> T;

    while (T--) {
        long long x1, y1, x2, y2, x3, y3;
        cin>>x1>>y1>>x2>>y2>>x3>>y3;

        bool same = (x1==x2 && y1==y2) || (x1==x3 && y1==y3) || (x2==x3 && y2==y3);

        if ((x2-x1)*(y3-y1)-(x3-x1)*(y2-y1)!= 0 || same)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}