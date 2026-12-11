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

    int n;
    while(cin >> n){
        int num;
        while(cin >> num && num){
            vi ipt(n); ipt[0] = num;
            stack<int> stk;
            vi data(n); iota(data.begin(), data.end(), 1);
            
            int i = 1;
            for(auto &x:ipt){
                if(!x){
                    cin >> x;
                }
            }

            bool flag = true;
            for(auto x:ipt){
                while(i <= 5 || stk.size()){    
                    // cout << x << "--" << i << "--";
                    // cout << stk.size()?0:stk.top();
                    // cout << "\n";
                    if(x > i){
                        stk.push(i);
                        i++;
                    }else if(x == i){
                        i++;
                        break;
                    }else if(stk.size() && (x == stk.top())){
                        stk.pop();
                        break;
                    }else{
                        flag = false;
                        break;
                    }
                }
                if(!flag){
                    break;
                }
            }

            if(flag){
                cout << "Yes\n";
            }else{
                cout << "No\n";
            }
        }
        
        cout << "\n";
        
    }


    
    return 0;
}