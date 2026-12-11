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
    vi dt;
    
    int last=0, ans=0;

    while(n--){
        int q, s; cin >> q >> s;

        last = max(last, q) + s;
        
        dt.push_back(last);

        int done = upper_bound(dt.begin(), dt.end(), q) - dt.begin();
        int waitting = dt.size() - done - 1;

        ans = max(ans, waitting);
    }
    
    cout << ans;

    return 0;
}