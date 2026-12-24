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

    string ipt;
    
    while(getline(cin, ipt)){
        vector<pii> v;
        map<int, int> mp;
        int idx = 1;
        for(char x:ipt){
            if(!mp[x]){
                v.push_back({x, 1});
                mp[x] = idx;
                idx ++;
            }else{
                v[mp[x] - 1].second++;
            }
        }

        sort(v.begin(), v.end(), [](auto &x, auto &y){
            if(x.S == y.S){
                return x.F > y.F;
            }

            return x.S < y.S;
        });

        for(auto [x, y]:v){
            cout << x << " " << y << "\n";
        }

        cout << "\n";
    }
    return 0;
}