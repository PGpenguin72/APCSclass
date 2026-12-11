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
        stack<int> s;

        for(int i=0; i<ipt.size(); i++){
            if(isdigit(ipt[i])){
                s.push(ipt[i]-'0');
            }else{
                int b = s.top(); s.pop();
                int a = s.top(); s.pop();
                switch(ipt[i]){
                    case '+':
                        s.push(a+b);
                        break;
                    case '-':
                        s.push(a-b);
                        break;
                    case '*':
                        s.push(a*b);
                        break;
                    case '/':
                        s.push(a/b);
                        break;
                    case '%':
                        s.push(a%b);
                        break;
                }
            }
        }

        cout << s.top() << "\n";
    }

    
    return 0;
}