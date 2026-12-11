#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

int dfs(vvi& mp){
    int groups = 0;
    vector<bool> visited(mp.size(), false);
    stack<int> s; s.push(0);

    for(int i=0; i<mp.size(); i++){
        if(visited[i]){
            continue;
        }
        s.push(i); groups++;

        while(s.size()){
            int now = s.top(); s.pop();
            for(auto x:mp[now]){
                if(visited[x]){
                    continue;
                }
                s.push(x); visited[x] = true;
            }
            
        }
    }
    return groups; 
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vvi friends(n);

    for(int i=0; i<n; i++){
        int f; cin >> f;
        friends[i].push_back(f);
        friends[f].push_back(i);
    }

    cout << dfs(friends) << "\n";
    
    return 0;
}