#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    if(n%2){
        cout << 0;
    }else{
        int x = (int)1 << (n/2 - 1);
        cout << x << " " << x << " " << x << " " << x;
    }
    
    return 0;
}