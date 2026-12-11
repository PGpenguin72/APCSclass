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

    vector<string> data;

    string ipt;
    while(getline(cin, ipt)){
        if(ipt == "0"){
            break;
        }
        
        string temp = ""; int td = 0;
        for(int i=0; i<ipt.size(); i++){
            if(isalpha(ipt[i])){
                while(isalpha(ipt[i])){
                    temp.push_back(ipt[i]);
                    i++;
                    if(i == ipt.size()){
                        break;
                    }
                }
                i--;

                data.push_back(temp);
                
                cout << temp;
                temp = "";
            }
            else if(isdigit(ipt[i])){
                while(isdigit(ipt[i])){
                    td = td*10 + (ipt[i]-'0');
                    i++;
                    if(i == ipt.size()){
                        break;
                    }
                }
                i--;

                int idx = data.size() - td;
                string word = data[idx];

                cout << word;

                data.erase(data.begin() + idx);
                data.push_back(word);

                td = 0;
            }
            else{
                cout << ipt[i];
            }
        }
        cout << "\n";
    }

    
    return 0;
}