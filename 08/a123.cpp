#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);

    int n; cin >> n;
    vi parent(n+1, 0), cnt(n+1, -1); parent[0] = -1;
    vvi tree(n+1);
    queue<int> q;

    for(int i=1; i<=n; i++){ //0 base
        int x; cin >> x;
        if(!x){
            q.push(i);
            cnt[i] = 0;
            continue;
        }

        while(x--){
            int y; cin >> y;
            tree[i].push_back(y);
            parent[y] = i;
        }
    }
    for(auto x:parent){
        if(!x){
            cout << find(parent.begin(), parent.end(), x) - parent.begin() << "\n"; break;
        }
    }

    while(q.size()){
        int u = q.front(); q.pop();
        if(parent[u] == 0){
            continue;
        }

        cnt[parent[u]] = max(cnt[parent[u]], cnt[u]+1);
        q.push(parent[u]);

    }
    int ans = 0;
    for(auto x:cnt){
        if(x == -1) continue;
        ans += x;
    }

    cout << ans; 
    return 0;
}