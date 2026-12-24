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
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<pii> v;

    for(int i=0; i<n; i++){
        int x, y, h; cin >> x >> y >> h;

        v.push_back({x*x + y*y, h});
    }

    sort(v.begin(), v.end());

    vi mn(n); mn[n-1] = v[n-1].S;
    for(int i=n-2; i>=0; i--){
        mn[i] = min(mn[i+1], v[i].S);
    }

    int mx = 0;
    for(int i=0; i<n; i++){
        mx = max(mx, v[i].S - mn[i]);
    }

    cout << mx << "\n";
    
    return 0;
}