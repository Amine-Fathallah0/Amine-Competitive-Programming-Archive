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
    vil arr(n);
    rep(i,0,n){
        cin>>arr[i];
    }
    ll count=0;
    rep(i,1,n){
        if (arr[i]<arr[i-1]){
            count+=(arr[i-1]-arr[i]);
            arr[i]+= (arr[i-1]-arr[i]);
        }
    }

    cout<<count<<nline;
    return 0;
}