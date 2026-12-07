#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int R, C; cin>>R>>C; 

    vector<int> px={1, -1, 0, 0}; 
    vector<int> py={0, 0, 1, -1}; 

    vector<vector<int>> grid(R, vector<int>(C)); 

    pair<int, int> start; 

    for (int i=0; i<R; i++) {

        string s; cin>>s; 

        for (int j=0; j<C; j++) {
            if (s[j]=='S') {
                start={i, j}; 
                grid[i][j]=-1; 
            } else if (s[j]=='E') {
                grid[i][j]=1; 
            } else if (s[j]=='.') {
                grid[i][j]=0; 
            } else {
                grid[i][j]=-1; 
            }
        }
    }

    vector<vector<bool>> seen(R, vector<bool>(C, false)); 
    queue<pair<int, int>> q; 

    int ans=0; 

    q.push(start); 
    seen[start.first][start.second]=true; 

    while (!q.empty()) {
        queue<pair<int, int>> temp; 

        while (!q.empty()) {
            pair<int, int> cur=q.front(); 
            int x=cur.first, y=cur.second; 
            q.pop(); 

            for (int i=0; i<4; i++) {
                int cx=x+px[i]; int cy=y+py[i]; 

                if (cx>=R||cx<0||cy>=C||cy<0) continue;
                if (seen[cx][cy]) continue;
                if (grid[cx][cy]==-1) continue;

                if (grid[cx][cy]==1) ans++; 

                seen[cx][cy]=true; 
                temp.push({cx, cy});
            }
        }

        q=temp; 
    }

    cout<<ans<<'\n'; 

    return 0;
}