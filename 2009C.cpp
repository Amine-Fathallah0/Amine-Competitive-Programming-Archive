#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>  
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); 
    cout.tie(0);
    int tests;cin>>tests;
    while(tests--){
        long long x, y, k;
        cin >>x>>y>>k;
        long long ans=0;
        if ((x==0) && (y==0)) {cout << 0 << endl;}
        else {
            x=(x+k-1)/k;
            y=(y+k-1)/k;
            cout<<(x>y?x:y) - (x>y);
        }
    }
    return 0;
}






    



