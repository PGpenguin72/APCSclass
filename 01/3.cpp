#include <bits/stdc++.h>
using namespace std;
//#define int long long
#define ll long long

vector<int> cal(int x){
    if(x == 1){
        return {1};
    }
    vector<int> v = cal(x - 1);
    int carry = 1;
    for(int i = 0; i < (int)v.size(); i++){
        int cur = v[i] * 4 + carry;
        v[i] = cur % 10;
        carry = cur / 10;
    }
    while(carry){ 
        v.push_back(carry % 10); 
        carry /= 10;
    }
    return v;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> ans = cal(n);
    for(int i = ans.size() - 1; i >= 0;i--){
        cout << ans[i];
    }
    return 0;
}