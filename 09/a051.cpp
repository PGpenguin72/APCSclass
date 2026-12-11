#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

bool bfs(int a, int b, vvi& city){
    queue<int> q; q.push(a);
    vector<bool> visited(city.size(), false); visited[a] = true;

    while(q.size()){
        int u = q.front(); q.pop();

        for(auto x:city[u]){
            if(x == b){
                return true;
            }

            q.push(x); visited[x] = true;
        }
    }

    return false;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; cin >> n >> m;
    vvi city(n+1);

    for(int i=0; i<m; i++){
        int x, y; cin >> x >> y;
        city[x].push_back(y);
    }

    int a, b; cin >> a >> b;

    cout << (bfs(a, b, city)? "Yes": "No");
    
    return 0;
}