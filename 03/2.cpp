#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

int f91(int n){
    if(n <= 100){
        return f91(f91(n+11));
    }
    else{
        return n-10;
    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while((cin >> n) && (n!= 0)){
        cout << "f91(" << n << ") = " << f91(n) << "\n";
    }

    
    return 0;
}