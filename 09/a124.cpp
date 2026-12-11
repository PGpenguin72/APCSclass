#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

int dfs(vvi mp){
    int ans = 0 ;
    vector<bool> visited(mp.size(), false);
    vi color(mp.size(), -1); color[0] = 0;
    stack<int> s;

    for(int i=0; i<mp.size(); i++){
        if(visited[i]){
            continue;
        }
        s.push(i);
        int z = 0, o = 0;
        while(s.size()){
            int now = s.top(), col = color[now]; s.pop();
            for(auto x:mp[now]){
                if(visited[x]){
                    if(((col+1)%2) != color[x]){
                        return 0;
                    }
                    continue;
                }

                s.push(x); color[x] = (col+1)%2;
                visited[x] = true;
                if((col+1)%2){
                    o++;
                    // cout << "o++" << x << "\n";
                }else{
                    z++;
                    // cout << "z++" << x << "\n";
                }
            }
        }
        // cout << "--" << z << " " << o << "--\n";
        ans += ((z+o)-max(z, o));
    }

    return ans;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; cin >> n >> m;
    vvi g(n);

    for(int i=0; i<m; i++){
        int a, b; cin >> a >> b;
        g[a-1].push_back(b-1);
        g[b-1].push_back(a-1);
    }
    
    cout << dfs(g) << "\n";

    return 0;
}