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

    vvi dt(10, vi(6, -1));

    int cnt = 0;

    for(int i=1; i<10; i++){
        int n; cin >> n;
        for(int j=0; j<n; j++){
            string ipt; cin >> ipt;
            cnt ++;

            if(ipt == "1B"){
                dt[i][j] = 1;
            }else if(ipt == "2B"){
                dt[i][j] = 2;                
            }else if(ipt == "3B"){
                dt[i][j] = 3;                
            }else if(ipt == "HR"){
                dt[i][j] = 4;                
            }else if(ipt == "FO" || ipt == "GO" || ipt == "SO"){
                dt[i][j] = 0;        
            }

        }
    }

    int b; cin >> b;
    int out = 0;

    queue<pii> actions;

    for(int i=0; i<5; i++){
        for(int j=1; j<10; j++){
            if(dt[j][i] != -1){
                actions.push({j, dt[j][i]});
            }
        }
    }

    vector<int> base = {0, 0, 0, 0};
    int point = 0;

    while(out != b){
        pii action = actions.front(); actions.pop();
        int pl = action.F, po = action.S;

        if(po){
            switch(po){
                case 1:
                    if(base[3]) point++;
                    base = {0, pl, base[1], base[2]};
                    break;
                case 2:
                    if(base[3]) point++;
                    if(base[2]) point++;
                    base = {0, 0, pl, base[1]};
                    break;
                case 3:
                    if(base[3]) point++;
                    if(base[2]) point++;
                    if(base[1]) point++;
                    base = {0, 0, 0, pl};
                    break;
                case 4:
                    if(base[3]) point++;
                    if(base[2]) point++;
                    if(base[1]) point++;
                    point++;

                    base = {0, 0, 0, 0};
                    break;
            }
        }else{
            out++;

            if(!(out%3)){
                base = {0, 0, 0, 0};
            }
        }
    }
    
    cout << point;
    return 0;
}