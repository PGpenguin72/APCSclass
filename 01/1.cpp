#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char a;
    int H1, M1, S1;
    
    cin >> H1 >> a >> M1 >> a >> S1;
    
    int total1 = H1*3600+M1*60+S1;

    int H2, M2, S2;
    
    cin >> H2 >> a >> M2 >> a >> S2;

    int total2 = H2*3600+M2*60+S2;

    int delta = total2-total1;

    delta = (delta+86400)%86400;

    cout << setw(2) << setfill('0') << delta/3600 << ":" << setw(2) << setfill('0') << (delta/60)%60 << ":" << setw(2) << setfill('0') << delta%60;

    return 0;
}