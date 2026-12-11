#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

int Febo(int n){
    if(n == 0){
        return 0;
    }    
    else if(n == 1){
        return 1;
    }
    else{
        return Febo(n-1) + Febo(n-2);
    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    while(cin >> n){
        cout << Febo(n) << "\n";
    }
    
    return 0;
}