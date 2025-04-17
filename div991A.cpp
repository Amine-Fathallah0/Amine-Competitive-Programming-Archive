#include <bits/stdc++.h>
#include <cmath>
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
    ll t; cin>>t;
    while (t--){
        ll n,m;cin>>n>>m;
        vector<string> inputs(n);
        rep(i,0,n){cin>>inputs[i];}
        ll ans=0;
        rep(i,0,n){
            if (m>=inputs[i].size()){
                m-=inputs[i].size();
                ans++;
            }
            else break;
        }
        cout<<ans<<nline;
    
    }
    return 0;
 }