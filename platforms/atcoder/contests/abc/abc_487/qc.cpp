#include <bits/stdc++.h>
using namespace std;

const vector<int> px={1, -1, 0, 0}; 
const vector<int> py={0, 0, 1, -1}; 

class p { 
public: 
    int x; 
    int y; 
    int state; 
    
    p(int _x, int _y, int _state) : x(_x), y(_y), state(_state) {}
}; 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; cin>>N; 
    vector<vector<int>> g(N, vector<int>(N)); 

    for (int i=0; i<N; i++) {
        for (int &x : g[i]) cin>>x; 
    }

    vector<vector<bool>> vis(N, vector<bool>(N, false));
    vis[0][0]=true; 

    if (N==1) {
        cout<<0<<'\n'; 
        return 0; 
    }

    queue<p> q; 
    q.push(p(0, 0, 1)); 

    int cnt=0; 

    while (!q.empty()) {
        cnt++; 
        queue<p> temp; 

        while (!q.empty()) {
            p cur=q.front(); 
            q.pop(); 

            if (cur.x==N-1 && cur.y==N-1) {
                cout<<cnt<<'\n'; 
                return 0; 
            }

            for (int i=0; i<4; i++) {
                int nx=cur.x+px[i], ny=cur.y+py[i]; 
                
                if (nx<0 || nx>=N || ny<0 || ny>=N) continue;
                if (cur.state==0) {
                    if (g[nx][ny]<=g[cur.x][cur.y]) continue;
                } else {
                    if (g[nx][ny]>=g[cur.x][cur.y]) continue;
                }
                if (vis[nx][ny]) continue;

                vis[nx][ny]=true; 
                temp.push( p(nx, ny, (cur.state-1)*-1) ); 
            }
        }

        q=temp; 
    }

    cout<<-1<<'\n'; 

    return 0;
}