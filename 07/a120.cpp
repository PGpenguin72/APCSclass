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

    map<char, int> mp ={{'+', 1}, {'-', 1}, {'*', 2}, {'/', 2}};

    string ipt; getline(cin, ipt);

    stack<char> s;
    for(int i=0; i<ipt.size(); i++){
        if(ipt[i] == '('){
            s.push(ipt[i]);
        }else if(ipt[i] == ')'){
            while(s.top() != '('){
                cout << s.top(); s.pop();
            }
            s.pop();
        }else if(ipt[i] == '+' || ipt[i] == '-' || ipt[i] == '*' || ipt[i] == '/'){
            while(s.size() && mp[s.top()] >= mp[ipt[i]]){
                cout << s.top(); s.pop();
            }
            s.push(ipt[i]);
        }else{
            cout << ipt[i];
        }
    }

    while(s.size()){
        cout << s.top(); s.pop();
    }
    
    return 0;
}