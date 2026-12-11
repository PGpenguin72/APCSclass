#include <bits/stdc++.h>
using namespace std;

// #define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int w, h; cin >> w >> h;

    vvi data(h+1, vi(w+1, 0));

    int n; cin >> n;
    int total = 0;

    while(n--){
        int x1, y1, x2, y2; cin >> x1 >> y1 >> x2 >> y2;

        int dy = (y2-y1), dx = (x2-x1);
        if(dy >= 1){
            dy = 1;
        }else if(dy == 0){
            dy = 0;
        }else{
            dy = -1;
        }

        if(dx >= 1){
            dx = 1;
        }else if(dx == 0){
            dx = 0;
        }else{
            dx = -1;
        }        
        
        if(!(data[y2][x2])){
            total ++;
            data[y2][x2] = 1;
        }
        while((x1 != x2) || (y1 != y2)){
            x2 -= dx;
            y2 -= dy; 
            if(!(data[y2][x2])){
                total ++;
                data[y2][x2] = 1;
            }
        }
    }

    cout << total;
    return 0;
}