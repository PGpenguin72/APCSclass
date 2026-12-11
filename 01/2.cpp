#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> data;
    int n; cin >> n;

    while(n--){
        int temp; cin >> temp;
        data.push_back(temp);
    }

    sort(data.begin(), data.end());

    for(int x:data){
        cout << x; cout << " "; 
    }
    cout << "\n";

    auto it = lower_bound(data.begin(), data.end(), 60);
    if(it == data.begin()){
        cout << "best case\n";
    }
    else{
        cout << data[it-1-data.begin()] << "\n";
    }

    if(it == data.end()){
        cout << "worst case\n";
    }
        else{
        cout << data[it-data.begin()];
    }

    return 0;
}