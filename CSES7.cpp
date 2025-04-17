#include <bits/stdc++.h>
#include <cmath>
//#define int long long
typedef long long ll;
#define nline '\n'
#define vi vector<int>
#define vil vector<ll>
#define S second
#define F first
#define pb push_back
#define mp make_pair
#define rep(i, a, n) for (int i = a; i < n; i++)
#define repn(i, a, n) for (int i = a; i >= n; --i)
#define pi pair<int, int>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll tt;
    cin>>tt;
    for (ll i=1 ; i<=tt ; i++){
        if (i==1){
            cout<<0<<nline;
        }
        else{
            ll res= i*i*(i*i - 1)/2 ;
            ll attack=4*(i-1)*(i-2);
            cout<<(res-attack)<<nline;
        }

    }
    
    return 0;
}