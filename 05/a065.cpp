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

    string n; cin >> n;
    int a=0, b=0, dig=0;
    for(auto x : n){
        if(dig%2){
            a += x-'0';
        }
        else{
            b += x-'0';
        }
        dig++;
    }
    
    cout << abs(a-b);
    
    return 0;
}