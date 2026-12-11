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

    string ipt;
    while(getline(cin, ipt)){
        for(auto x:ipt){
            if(islower(x)){
                cout << char((x-'a'+13)%26+'a');
            }
            else if(isupper(x)){
                cout << char((x-'A'+13)%26+'A');
            }
            else{
                cout << x;
            }
        }
    }

    
    return 0;
}