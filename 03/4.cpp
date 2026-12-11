#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

int cnt = 0; 

void move(int n, char from, char to, char by){
    if (n<=0){
        return;
    }
    else{
        move(n-1, from, by, to);
        cout << "ring " << n << " : " << from << " => " << to << "\n";
        cnt ++;
        move(n-1, by, to, from);
    }
}

void spread(int n, char from, char to, char by){
    if (n<=0){
        return;
    }
    else{
        cnt ++;
        move(n-1, from, by, to);
        cout << "ring " << n << " : " << from << " => " << to << "\n";
        spread(n-2, by, from, to);
    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    spread(n, 'A', 'C', 'B');

    cout << "共需" << cnt << "個移動";
    
    return 0;
}