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
    ll n;cin>>n;
    vil arr(n-1);
    rep(i,0,n-1) {cin>>arr[i];}
    sort(arr.begin(),arr.end());
    ll x=n-1;
    for (ll i = 0; i < n; i++){
        if (arr[i] != i+1) {
            x=i+1;
            break;
        }
    }
    cout<<x<<nline;


    
    return 0;
}