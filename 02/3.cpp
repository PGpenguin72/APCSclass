#include <bits/stdc++.h>
using namespace std;

// #define int long long
#define ll long long


int choose(int ipt, vector<pair<int, int>> dt, vector<vector<int>> bd){
    int score = 0;

    if((bd[0][dt[ipt].second] + bd[1][dt[ipt].second] + bd[2][dt[ipt].second] + bd[3][dt[ipt].second] + bd[4][dt[ipt].second]) == 4){
        score++;
    }

    if((bd[dt[ipt].first][0] + bd[dt[ipt].first][1] + bd[dt[ipt].first][2] + bd[dt[ipt].first][3] + bd[dt[ipt].first][4]) == 4){
        score++;
    }

    if(dt[ipt].first == dt[ipt].second){
        if((bd[0][0] + bd[1][1] + bd[2][2] + bd[3][3] + bd[4][4]) == 4){
            score++;
        }
    }

    if((dt[ipt].first + dt[ipt].second) == 4){
        if((bd[4][0] + bd[3][1] + bd[2][2] + bd[1][3] + bd[0][4]) == 4){
            score++;
        }
    }

    return score;

}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<pair<int, int>> data(26);
    set<int> num;

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            int x; cin >> x;
            data[x] = {i, j};
            num.insert(x);
        }
    }
    
    int x;
    vector<vector<int>> bin_data(5, vector<int>(5, 0));

    while(cin >> x && x!= -1){
        bin_data[data[x].first][data[x].second] = 1;
        num.erase(x);
    }

    int score = 0; int ans;
    for(auto i: num){
        int s = choose(i, data, bin_data);
        if( s >= score ){
            if(score == s){
                ans = min(ans, i);
            }
            else{
                ans = i;
            }
            score = s;
        }
    }

    cout << ans;
    
    return 0;
}