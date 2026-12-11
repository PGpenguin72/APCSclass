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
    
    int time; cin >> time;
    
    while(time--){
        queue<pii> q; priority_queue<int> pq;
        int n, m; cin >> n >> m;
        for(int i=0; i<n; i++){
            int ipt; cin >> ipt;
            if(i == m){
                q.push({ipt, 1}); pq.push(ipt);
            }else{
                q.push({ipt, 0}); pq.push(ipt);
            }
        }

        int total = 0;

        while(q.size()){
            if(q.front().first < pq.top()){
                q.push(q.front()); q.pop();
            }else if(q.front().first == pq.top()){
                total++;
                if(q.front().second){
                    cout << total << "\n";
                    break;
                }else{
                    q.pop(); pq.pop();
                }
            }
        }
    }
    
    return 0;
}