#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    while(n--){
        int k; cin >> k;

        int small = (int)sqrt(pow(10, k-1));
        int big = (int)sqrt(pow(10, k));
        bool status = true;
        for(int i=small; i < big; i++){
            if(status){
                int ans = i*i;
                while(ans%2 == 0){
                    if(ans == 0){
                        cout << i*i << "\n";
                        status = false;
                        break;
                    }
                    ans /= 10;
                }
            }
        }
    }
    
    return 0;
}