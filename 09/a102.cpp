#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

int dfs(int my, int mx, vvi &mp){
    int block = 0;
    stack<pii> s;
    vector<int> dir_y = {-1, -1, -1, 0, 0, 0, 1, 1, 1},
    dir_x = {-1, 0, 1, -1, 0, 1, -1, 0, 1};
    vector<vector<bool>> visited(my, vector<bool>(mx, false));
    for(int i=0; i<my; i++){
        for(int j=0; j<mx; j++){
            if(mp[i][j] && !visited[i][j]){
                s.push({i, j});
                block ++;
            }
            while(s.size()){
                pii now = s.top(); s.pop(); 
                int ny = now.F, nx = now.S;
                
                for(int d=0; d<9; d++){
                    int y = ny+dir_y[d], x = nx+dir_x[d];
                    if(y < 0 || y >= my) continue;
                    if(x < 0 || x >= mx) continue;
                    if(visited[y][x]) continue;
                    
                    if(mp[y][x]){
                        s.push({y, x});
                        visited[y][x] = true;
                    }
                }
            }

        }
    }
    return block;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n; while((cin >> m >> n )&& m && n){
        string ipt; vvi mp(m);
        for(int i=0; i<m; i++){
            cin >> ipt;
            for(auto t:ipt){
                if(t == '@'){
                    mp[i].push_back(1);
                }else{
                    mp[i].push_back(0);
                }
            }
        }
        cout << dfs(m, n, mp) << "\n";
    }
    
    return 0;
}