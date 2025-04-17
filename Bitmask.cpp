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


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n; cin>>n;
    vi app(n); 
    rep(i,0,n) cin>>app[i];
    ll ans=9999999999;
    rep(i,0,pow(2,n)){
        ll s1=0,s2=0;
        rep(j,0,n){
            if ((i & (1<<j)) !=0){
            s1+=app[j];
            }
            else s2+= app[j];
        }
        ans=min(ans, abs(s2-s1));


    }
    cout<<ans<<"\n";
    return 0;
    
    
}
/*BINARY EXPO BARA CHOUFHA.*/