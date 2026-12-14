#include <bits/stdc++.h>
using namespace std;

bool ishouse(char c) {
    return c=='#' || (c>='0' && c<='4');
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin>>N>>M; 

    vector<string> grid(N);

    for (int i=0; i<N; i++) cin>>grid[i];

    vector<vector<bool>> lit(N, vector<bool>(M, false));

    bool ok=true;

    for (int i=0; i<N; i++) {
        bool light=false;

        for (int j=0; j<M; j++) {
            if (ishouse(grid[i][j])) {
                light=false;
                continue;
            }

            if (grid[i][j]=='*') {
                if (light) ok=false;
                light=true;
            }

            if (light) lit[i][j]=true;
        }
    }

    for (int i=0; i<N; i++) {
        bool light=false;

        for (int j=M-1; j>=0; j--) {
            if (ishouse(grid[i][j])) {
                light=false;
                continue;
            }

            if (grid[i][j]=='*') light=true;

            if (light) lit[i][j]=true;
        }
    }

    for (int j=0; j<M; j++) {
        bool light=false;

        for (int i=0; i<N; i++) {
            if (ishouse(grid[i][j])) {
                light=false;
                continue;
            }

            if (grid[i][j]=='*') {
                if (light) ok=false;
                light=true;
            }

            if (light) lit[i][j]=true;
        }
    }

    for (int j=0; j<M; j++) {
        bool light=false;

        for (int i=N-1; i>=0; i--) {
            if (ishouse(grid[i][j])) {
                light=false;
                continue;
            }

            if (grid[i][j]=='*') light=true;

            if (light) lit[i][j]=true;
        }
    }

    for (int i=0; i<N; i++) {
        for (int j=0; j<M; j++) {
            if (grid[i][j]=='.' && !lit[i][j]) ok=false;
        }
    }

    int dx[]={1, -1, 0, 0};
    int dy[]={0, 0, 1, -1};

    for (int i=0; i<N; i++) {
        for (int j=0; j<M; j++) {
            if (grid[i][j]<'0' || grid[i][j]>'4') continue;
            int cnt=0;

            for (int k=0; k<4; k++) {
                int x=i+dx[k];
                int y=j+dy[k];

                if (x<0 || x>=N || y<0 || y>=M) continue;

                if (grid[x][y]=='*') cnt++;
            }

            if (cnt!=grid[i][j]-'0') ok=false;
        }
    }

    cout<<(ok ? "!!" : "??")<<'\n';

    return 0;
}