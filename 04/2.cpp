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

    while((cin >> n) && (n!=0)){
        vvi data;
        vi r(n+1, 0), c(n+1, 0);

        for(int i=1; i<=n; i++){
            for(int j=1; j<=n ;j++){
                int ipt; cin >> ipt;
                r[i] += ipt;
                c[j] += ipt;
                if(i==n){
                    c[j] %= 2;
                }
            }
            r[i] %= 2;
        }

        int cnt=0;
        int x=0, y=0;
        for(int i=1; i<=n; i++){
            if(r[i]){
                x=i;
                cnt++;
            }
            if(c[i]){
                y=i;
                cnt++;
            }
        }
        
        if((!x) && (!y)){
            cout << "OK\n";
        }
        else if (((x)&&(y))&&(cnt==2)){
            cout << "Change bit (" << x << "," << y << ")\n";
        }
        else{
            cout << "Corrupt\n";
        }

    }

    
    return 0;
}