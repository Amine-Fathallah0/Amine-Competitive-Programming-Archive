#include <bits/stdc++.h>
#include <cmath>
typedef long long ll;
#define vi vector<int>
#define vil vector<ll>
#define S second
#define F first
#define pb push_back
#define mp make_pair
#define rep(i, a, n) for (int i = a; i < n; i++)
#define pi pair<int, int>
using namespace std;


#include <iostream>

int main(){
    
    std::ios_base::sync_with_stdio(false);
    long t; std::cin >> t;
    while(t--){
        long n; cin >> n;
        string s, t;
        rep(p,0,n){
            s += (p % 2 ? ".." : "##");
            t += (p % 2 ? "##" : "..");
        }

       rep(row,0,2*n)cout << (row % 4 < 2 ? s : t) << "\n";}



    return 0;
    }
