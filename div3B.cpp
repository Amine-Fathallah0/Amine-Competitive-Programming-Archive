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
    int tt;
    cin>>tt;
    while(tt--){
    int n; cin>>n;
    vi a(n);
    rep(i,0,n){
        ll x; cin>>x;
        a.push_back(n+1-x);
    }
    
    rep(i,0,n) {
        cout << a[i] << " ";
    }
    cout << nline;
    }
    
    return 0;
}