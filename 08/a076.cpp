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

    map<int, int> mp;

    int x, ans=0;
    while(cin >> x){
        auto it = mp.lower_bound(x);

        if(it != mp.end() && it->first == x){
            continue;
        }

        int l = 0, r = 0;

        if(it != mp.begin()){
            l = prev(it)->second;
        }
        
        if(it != mp.end()){
            r = it->second;
        }

        mp[x] = max(l, r)+ 1;
        ans = max(ans, mp[x]);
    }

    cout << ans;

    return 0;
}