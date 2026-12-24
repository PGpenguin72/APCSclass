#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

// signed main(){
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n; 
//     while(cin >> n){
//         vector<int> v(n);
        
//         for(auto &x:v){
//             cin >> x;
//         }
        
//         int mn = *min_element(v.begin(), v.end()), mx = *max_element(v.begin(), v.end());
//         cout << mn << " " << mx << " " << ((mn+n-1 == mx)?"yes\n": "no\n");
//     }
    
//     return 0;
// }

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin >> n){
        set<int> s; 
        for(int _=0; _<n; _++){
            int temp; cin >> temp;
            s.insert(temp);
        }

        cout << *(s.begin()) << " " << *(prev(s.end())) << " " << (((*(prev(s.end())) - *(s.begin())+1) == n)?"yes":"no") << " \n";
    }
}