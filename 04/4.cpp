#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vi>
#define vvvi vector<vvi>
#define vpii vector<pii>
#define vvpii vector<vpii>
#define vvvpii vector<vvpii>
#define vb vector<bool>
#define vvb vector<vb>
#define vvvb vector<vvb>

signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);

    char trash; int n; cin >> trash >> n;
    vector<char> player(n);
    
    vvvpii data(n, vvpii(4, vpii(4, {0, 0})));
    vvpii loc(n, vpii(17, {0, 0}));
    for(int i=0; i<n; i++){
        cin >> player[i];
        for(int m=0; m<4; m++){
            for(int n=0; n<4; n++){
                int temp; cin >> temp;
                data[i][m][n] = {temp, 0};
                loc[i][temp] = {m, n};
            }
        }
    }

    cin >> trash;
    for(int i=0; i<16; i++){
        int now; cin >> now;
        cout << now << " ";
        
        bool opt = false;
        for(int j=0; j<n; j++){
            int y = loc[j][now].first, x = loc[j][now].second;
            
            data[j][y][x].second = 1;
            
            bool flag = true;
            for(int k=0; k<4; k++){
                if(data[j][k][x].second != 1){
                    flag = false;
                    break;
                }
            }

            if(flag){
                cout << player[j] << " ";
                opt = true;
                continue;
            }
            
            flag = true;
            for(int l=0; l<4; l++){
                if(data[j][y][l].second != 1){
                    flag = false;
                    break;
                }
            }
            
            if(flag){
                cout << player[j] << " ";
                opt = true;
                continue;
            }

            if(y == x){
                for(int o=0; o<4; o++){
                    flag = true;
                    if(data[j][o][o].second != 1){
                        flag = false;
                        break;
                    }
                }
                if(flag){
                    cout << player[j] << " ";
                    opt = true;
                    continue;       
                }

            }
            if(y + x == 3){
                for(int o=0; o<4; o++){
                    flag = true;
                    if(data[j][o][3-o].second != 1){
                        flag = false;
                        break;
                    }
                }
                if(flag){
                    cout << player[j] << " ";
                    opt = true;
                    continue;
                }
            }
        }
        
        if(opt){
            break;
        }
    }
    

    
    return 0;
}