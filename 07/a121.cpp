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

    int n; cin >> n;
    
    string ipt;
    while(n--){
        cin >> ipt;

        stack<int> s;
        bool legal = true;

        for(int i=0; i<ipt.size(); i++){
            if(isdigit(ipt[i])){
                int sum = ipt[i]-'0';

                while(isdigit(ipt[++i])){
                    sum = sum*10+ipt[i]-'0';
                }
                s.push(sum);
                i--;
            }else if(ipt[i] == '+' || ipt[i] == '-' || ipt[i] == '*' || ipt[i] == '/'){
                if(ipt[i+1]!= ')'){
                    legal = false;
                    break;
                }

                int a = s.top(); s.pop();
                int b = s.top(); s.pop();

                switch(ipt[i]){
                    case '+':
                        s.push(b+a);
                        break;
                    case '-':
                        s.push(b-a);
                        break;
                    case '*':
                        s.push(a*b);
                        break;
                    case '/':
                        if(a == 0){
                            legal = false;
                            break;
                        }
                        s.push(b/a);
                        break;
                }
            }
            else if(ipt[i] == '(' || ipt[i] == ','|| ipt[i] == ')'){

            }
            else{
                legal = false;
                break;
            }
            
        }
        
        if(!legal){
            cout << -1 << "\n";
        }else if(s.size() == 1){
            cout << s.top() << "\n";
        }else{
            cout << -1 << "\n";
        }
    }


    
    return 0;
}