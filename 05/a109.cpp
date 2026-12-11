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

    int n; cin >> n; cin.ignore();
    while(n--){
        string ipt; getline(cin, ipt);
        bool error = false;
        
        char last = 0; string opt; int cntt=0, cnttt=0;
        for(int i=0; i<ipt.size(); i++){
            if(ipt[i] != '0' && ipt[i] != '1'){
                error = true;
                break;
            }
            int cnt = 0;
            while((ipt[i] == last) || !last){
                cnt ++;
                last = ipt[i]; i++;
                
                if(i == ipt.size()){
                    break;
                }

                if(cnt == 7){
                    opt += last;
                    opt += bitset<3>(cnt).to_string();
                    opt += " ";
                    cnt = 0;
                    cntt += 4;
                }
            }
            if(cnt){
                opt += last;
                opt += bitset<3>(cnt).to_string();
                opt += " ";
                cntt += 4;
            }
            last = 0;
            i--;
            cnttt = i;
        }
        cnttt++;
        
        if(error){
            cout << "-1";
        }
        else{
            cout << opt << round((cntt*100.0)/cnttt) << "%";
        }

        cout << "\n";


    }

    return 0;
}