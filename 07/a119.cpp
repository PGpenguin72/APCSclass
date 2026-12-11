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

    string ipt; cin >> ipt;

    stack<char> left;

    int total = 0;
    for(char x:ipt){
        if(x == '('){
            left.push(x);
        }else{
            if(left.size()){
                total++;
                left.pop();
            }else{
                cout << 0;
                return 0;
            }
        }
    }
    
    if(left.size()){
        cout << 0;
    }else{
        cout << total;
    }
    
    return 0;
}