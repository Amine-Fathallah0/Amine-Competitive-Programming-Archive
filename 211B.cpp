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
    int n, k;cin >> n >> k;
    vector<ll> a(n+1,0);
    a[0]=0;
    for (int i = 1; cin>>a[i]; i++) {
        a[i]+=a[i-1];
    }
   
    int res=0;
    ll min(100000000000);
    rep(i,0,n-k+1){
        ll Sum=a[i+k] - a[i];
        if (Sum < min) {
            min = Sum;
            res = i+1;
        }
    }
    cout << res << nline; 
    return 0;
}