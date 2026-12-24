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

    int n, m; cin >> n >> m;

    vi cnt(n+1, 1); vvi v(n+1);

    for(int i=0; i<n+1; i++){
        v[i].push_back(i);
    }

    for(int i=0; i<m; i++){
        int a, b; cin >> a >> b;
        
        cnt[((cnt[a]>=cnt[b])?a:b)] += cnt[((cnt[a]>=cnt[b])?b:a)];

        for(auto x:v[((cnt[a]>=cnt[b])?b:a)]){
            v[ ((cnt[a]>=cnt[b])?a:b)].push_back(x);
        }
    }


    vector<pii> cnts;
    for(int i=1; i<n+1; i++){
        cnts.push_back({cnt[i], i});
    }

    // for(auto [x, y]:cnts){
    //     cout << x << " " << y << "\n";
    // }

    sort(cnts.begin(), cnts.end());
    reverse(cnts.begin(), cnts.end());

    cout << cnts[0].S << "\n";

    sort(v[cnts[0].S].begin(), v[cnts[0].S].end());

    for(auto x:v[cnts[0].S]){
        cout << x << " ";
    }
    return 0;
}