#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ll long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int zxgb = 1;
    while(n--){
        int temp; cin >> temp;
        zxgb = zxgb * temp / __gcd(zxgb, temp);
    }

    int year, month, day; char slash;
    cin >> year >> slash >> month >> slash >> day;
    
    
    int md[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    day += zxgb;
    int leap_year = (((year%4 == 0)&(year%100 != 0)) || (year%400 == 0));
    md[2] = leap_year ? 29 : 28;
    
    while(day > md[month]){
        day -= md[month];
        month ++;

        if(month == 13){
            year ++;
            month = 1;
            leap_year = (((year%4 == 0)&(year%100 != 0)) || (year%400 == 0));
            md[2] = leap_year ? 29 : 28;
        }
    }

    cout << setw(4) << setfill('0') << year << "/" << setw(2) << setfill('0') << month << "/" << setw(2) << setfill('0') << day;
    
    return 0;
}