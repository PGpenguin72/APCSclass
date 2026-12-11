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

    vector<string> places;
    vector<vector<pair<string, int>>> data;

    while(n--){
        string animal, where;
        int cnt; cin >> animal >> cnt >> where;

        auto check = find(places.begin(), places.end(), where);
        int idx = check - places.begin();

        if(check == places.end()){
            places.push_back(where);
            data.push_back({});
        }

        bool found = false;

        for(auto &x : data[idx]){
            if(x.F == animal){
                x.S += cnt;
                found = true;
                break;
            }
        }

        if(!found){
            data[idx].push_back({animal, cnt});
        }
    }

    for(int it=0; it<data.size(); it++){
        cout << places[it] << ":";

        int itt = 0;
        while(itt < data[it].size()){
            cout << data[it][itt].F << " " << data[it][itt].S;

            if(itt != data[it].size()-1){
                cout << ",";
            }

            itt++;
        }
        cout << "\n";
    }

    return 0;
}