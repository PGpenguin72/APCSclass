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

    int t; int rd=1;

    while(cin >> t && t){
        cout << "Scenario #" << rd << "\n";

        vector<int> tid(1000000, -1);
        for(int i=0; i<t; i++){
            int n; cin >> n;
            for(int j=0; j<n;j++){
                int now; cin >> now;
                tid[now] = i;
            }
        }

        queue<int> tq; vector<queue<int>> pq(1000);

        string cmd; while(cin >> cmd){
            if(cmd[0] == 'E'){
                int p; cin >> p;
                if(pq[tid[p]].empty()){
                    tq.push(tid[p]);
                }
                pq[tid[p]].push(p);

            }else if(cmd[0] == 'D'){
                int now_tid = tq.front();
                cout << pq[now_tid].front() << "\n"; pq[now_tid].pop();
                if(!pq[now_tid].size()){
                    tq.pop();
                }

            }else if(cmd[0] == 'S'){
                cout << "\n";
                break;
            }
        }

        rd++;
    }
    

    
    return 0;
}