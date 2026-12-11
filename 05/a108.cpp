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

    string ipt; char n; cin >> ipt >> n; 

    int cnt = 1; bool first = true;
    for(int i=0; i<ipt.size(); i++){
        // cout << char((ipt[i]-'a')%26+'A') << char((ipt[i]-'A')%26+'a') << " ";
        // cout << n << " ";
        if(tolower(n) == tolower(ipt[i])){
            if(first){
                cnt = 1;
                first = false;
            }
            else{
                cout << cnt-1 << " ";
                cnt = 1;
            }
        }
        cnt ++;
    }
    
    return 0;
}