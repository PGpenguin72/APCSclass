#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

#define pii pair<int, int>
#define F first
#define S second

#define vi vector<int>
#define vvi vector<vector<int>>

#define qi queue<int>
#define vqi vector<queue<int>>

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vqi data(4);

    char trash;
    for(int i=0; i<4; i++){
        cin >> trash;
        for(int j=0; j<13; j++){
            string temp;
            cin >> temp;
            if(temp == "A"){
                data[i].push(1);
            }else if(temp == "J"){
                data[i].push(11);
            }else if(temp == "Q"){
                data[i].push(12);
            }else if(temp == "K"){
                data[i].push(13);
            }else{
                data[i].push(stoi(temp));
            }
        }
    }

    int now = 0, dir = 1, sum = 0;

    while(true){
        int put = data[now].front(); data[now].pop();
        
        switch(put){
            case 1:
                sum = 0;
                break;
            case 4:
                if(dir > 0){
                    dir = -1;
                }else{
                    dir = 1;
                }
                break;
            case 5:
                break;
            case 10:
                if((sum + 10) > 99){
                    sum -= 10;
                }else{
                    sum += 10;
                }
                break;
            case 11:
                break;
            case 12:
                if((sum + 20) > 99){
                    sum -= 20;
                }else{
                    sum += 20;
                }
                break;
            case 13:
                sum = 99;
                break;
            default:
                sum += put;
                break;     
        }

        if(sum > 99){
            cout << char(now+'A') << "\n" << data[now].size();
            break;
        }

        if(!data[now].size()){
            cout << char(now+'A') << "\n" << sum;
            break;
        }

        now = (now+4+dir)%4;
    }
    
    return 0;
}