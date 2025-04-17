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
    if ((n<=3) and (n>1)){
        cout<<"NO SOLUTION"<<nline;
    }
    else {
        for (ll i=2;i<n+1;i+=2){
            cout<<i<<" ";
        }
        for (ll i=1;i<n+1;i+=2){
            cout<<i<<" ";
        }

        
    }
    return 0;
}
