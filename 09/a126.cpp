#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

vector<vvi> choose;

void dfs(vvi &v, int n){
    stack<pii> s; s.push({0, 0});

    vector<pii> dir = {{-1, -2}, {-2, -1}, {-2, 1}, {-1, 2}, {1, 2}, {2, 1}, {2, -1}, {1, -2}}; 
    while(s.size()){
        pii now = s.top(); s.pop();

        for(int d=0; d<8; d++){
            int y = now.F + dir[d].F, x = now.S + dir[d].S;

            if(y<0 || y>=3 || x<0 || x>=n){
                continue;
            }
            
            if(v[y][x]){
                continue;
            }

            v[y][x] = v[now.F][now.S] + 1;
            cout << v[y][x] << " ";

            if(v[y][x] == 3*n){
                choose.push_back(v);
            }

            s.push({y, x});
        }

    }
}

void dfs2(vvi &v, int y, int x, int step, int n){
    if(step == n*3){
        choose.push_back(v);
        return;
    }

    vector<pii> dir = {{-1, -2}, {-2, -1}, {-2, 1}, {-1, 2}, {1, 2}, {2, 1}, {2, -1}, {1, -2}}; 


    for(int d=0; d<8; d++){
        int ny = y + dir[d].F, nx = x + dir[d].S;

        if(ny<0 || ny>=3 || nx<0 || nx>=n){
            continue;
        }
        
        if(v[ny][nx]){
            continue;
        }

        v[ny][nx] = v[y][x] + 1;

        dfs2(v, ny, nx, step+1, n);
        v[ny][nx] = 0;
    }


}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; vvi v(3, vi(n, 0)); v[0][0] = 1;

    // dfs(v, n);
    dfs2(v, 0, 0, 1, n);

    sort(choose.begin(), choose.end());

    if(choose.size()){
        for(auto &x:choose[0]){
            for(auto &y:x){    
                cout << y << " ";
            }
        }
    }else{
        cout << 0;
    }

    return 0;
}