#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

pii bfs(int start, vvi& tree){
    vi d(tree.size(), -1); d[start] = 0;
    queue<int> q; q.push(start);

    int far = start;
    while(q.size()){
        int u = q.front(); q.pop();

        for(int v:tree[u]){
            if(d[v] != -1){
                continue;
            }

            d[v] = d[u]+1;
            q.push(v);

            if(d[v] > d[far]){
                far = v;
            }
        }
    }
    
    return {far, d[far]};
}

signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);

    int n;
    while(cin >> n){
        vvi tree(n);
        n--;
        while(n--){
            int a, b; cin >> a >> b;

            tree[a].push_back(b);
            tree[b].push_back(a);
        }

        pii a = bfs(0, tree);
        pii b = bfs(a.first, tree);

        cout << b.second << "\n";
    }

    
    return 0;
}