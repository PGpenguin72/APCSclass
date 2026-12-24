#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

int dfs(vector<vector<pii>> &v, int k, int q){
    int ans = 0;
    vi val(v.size(), 1e9);
    stack<int> s; s.push(k);
    vector<bool> visited(v.size(), 0); visited[k] = true;

    while(s.size()){
        int n = s.top(); s.pop();

        for(pii nxt:v[n]){
            int nd = nxt.F;
            if(visited[nd]){
                continue;
            }
            visited[nd] = true;
            val[nd] = min(val[n], nxt.S);
            if(val[nd] >= q){
                ans++;
            }

            s.push(nd);
        }
    }
    
    return ans;
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, vk, q; cin >> n >> vk >> q;
    vector<vector<pii>> v(n+1, vector<pii>());


    for(int _=0; _<n; _++){
        int i, j, r; cin >> i >> j >> r;
        v[i].push_back({j, r});
        v[j].push_back({i, r});
    }
    
    cout << dfs(v, vk ,q);

    return 0;
}