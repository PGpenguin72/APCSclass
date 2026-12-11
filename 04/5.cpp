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

    int n; cin >> n;
    string ipt; cin >> ipt;

    vector<vector<char>> matrix_a = {
        {'a', 'b', 'c', 'd', 'e'}, 
        {'f', 'g', 'h', 'i', 'j'}, 
        {'k', 'l', 'm', 'n', 'o'},
        {'p', 'r', 's', 't', 'u'},
        {'v', 'w', 'x', 'y', 'z'}
    };
    vector<vector<char>> matrix_b = {
        {'E', 'X', 'A', 'M', 'P'},
        {'L', 'B', 'C', 'D', 'F'},
        {'G', 'H', 'I', 'J', 'K'},
        {'N', 'O', 'R', 'S', 'T'},
        {'U', 'V', 'W', 'Y', 'Z'}
    };

    if((ipt[0] - 'a') >= 0){
        for(int i=n-1; i >= 0; i -= 2){
            char a = ipt[i-1], b = ipt[i];
            int a_y=0, a_x=0, b_y=0, b_x=0;
            for(int j=0; j<5; j++){
                for(int k=0; k<5; k++){
                    if(matrix_a[j][k] == a){
                        a_y = j; a_x = k;
                    }
                    if(matrix_a[j][k] == b){
                        b_y = j; b_x = k;
                    }
                }
            }
            cout << matrix_b[b_y][a_x] << matrix_b[a_y][b_x];
        }
    }else{
        for(int i=n-1; i >= 0; i -= 2){
            char a = ipt[i-1], b = ipt[i];
            int a_y=0, a_x=0, b_y=0, b_x=0;
            for(int j=0; j<5; j++){
                for(int k=0; k<5; k++){
                    if(matrix_b[j][k] == a){
                        a_y = j; a_x = k;
                    }
                    if(matrix_b[j][k] == b){
                        b_y = j; b_x = k;
                    }
                }
            }
            cout << matrix_a[b_y][a_x] << matrix_a[a_y][b_x];
        }        
    }

    
    return 0;
}