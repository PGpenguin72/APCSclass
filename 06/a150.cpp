#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

struct point{
    double x;
    double y;
};

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    vector<point> dp(n);
    for(int i=0; i<n; i++) {
        cin >> dp[i].x >> dp[i].y;
    }

    double area = 0;
    for(int i=0; i<n; i++){
        if(i == n-1){
            area += (dp[i].x)*(dp[0].y)-(dp[0].x)*(dp[i].y);
        }else{
            area += (dp[i].x)*(dp[i+1].y)-(dp[i+1].x)*(dp[i].y);
        }
    }
    
    area = abs(area * 0.5);
    
    cout << setprecision(2) << fixed << area;

    return 0;
}