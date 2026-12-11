#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

int t_n(char ipt){
    int opt;
    if(ipt-'0' <= 9){
        opt = (ipt-'0');
    }else{
        ipt == 'A' ? opt = 1:
        (ipt == 'T' ? opt = 10:
        (ipt == 'J' ? opt = 11:
        (ipt == 'Q' ? opt = 12:
                      opt = 13)));
    }
    return opt;
}

int t_c(char ipt){
    int opt;
    ipt == 'C' ? opt = 1:
    (ipt == 'D' ? opt = 2:
        (ipt == 'H' ? opt = 3:
            opt = 4));

    return opt;
}

signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);

    string ipt;
    
    while(cin >> ipt && ipt != "#"){
        vector<stack<int>> num(52), color(52);
        char n = ipt[0], c = ipt[1];

        
        for(int i=0; i<52; i++){
            if(i){
                cin >> ipt; n = ipt[0], c = ipt[1];
            }
            num[i].push(t_n(n));
            color[i].push(t_c(c));
        }
        
        int it = 0;
        
        while(true){
            if(num.size() <= 1){
                cout << "1 pile remaining: ";
                cout << num[0].size() << "\n";
                break;
            }

            if(it >= num.size()){
                cout << num.size() << " piles remaining: ";
                for(auto &x:num){
                    cout << x.size() << " ";
                }
                cout << "\n";
                break;
            }

            if(it >= 3){
                if(num[it-3].top() == num[it].top() || color[it-3].top() == color[it].top()){
                    num[it-3].push(num[it].top()); num[it].pop();
                    if(!num[it].size()){
                        num.erase(num.begin() + it);
                    }
                    color[it-3].push(color[it].top()); color[it].pop();
                    if(!color[it].size()){
                        color.erase(color.begin() + it);
                    }
                    it=0;
                }
            }

            if(it>=1){
                if(num[it-1].top() == num[it].top() || color[it-1].top() == color[it].top()){
                    num[it-1].push(num[it].top()); num[it].pop();
                    if(!num[it].size()){
                        num.erase(num.begin() + it);
                    }
                    color[it-1].push(color[it].top()); color[it].pop();
                    if(!color[it].size()){
                        color.erase(color.begin() + it);
                    }
                    it=0;
                }                
            }
            it++;
        }   
    }

    return 0;
}
    
/* 
首先將撲克牌由左到右一張一張不重疊的排好。
接著，如果有張撲克牌X與它的左邊第一張或左邊第三張牌「相符」（花色或點數相同）時，
則可以將撲克牌X移動到相符的牌上。每次移動後，需檢查是否可以做進一步的移動。
重複以上動作，直到沒有任何牌可以移動，若最後恰好剩下一疊牌則取得勝利。

當可以移動的撲克牌不只一張時，應該優先移動最左邊的牌；
當有一張牌與它的左邊第一張、第三張牌皆「相符」時，應該選擇將撲克牌移動到它的左邊第三張牌上。
*/
