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

    while(n--){
        string action; 
        int step = 1;
        
        stack<pii> temp; //if=1; else=2; end_if=0;
        
        while(cin >> action){
            if(action == "IF"){
                temp.push({step, 0});
                step = 1;

            }else if(action == "ELSE"){
                temp.top().S = step;
                step = 1;

            }else if(action == "END_IF"){
                pii ei = temp.top(); temp.pop();
                step = ei.F * (ei.S + step);

            }else if(action == "S"){
                continue;

            }else if(action == "ENDPROGRAM"){
                break;
            }
        }
        cout << step << "\n";
    }
    
    return 0;
}