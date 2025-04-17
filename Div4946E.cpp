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
int main() {
    int tt;
    cin>>tt;
    while(tt--){
        ll n;cin>>n;
        ll x1=n%10;
        ll x2=(n-x1)/10;
        cout<<x1+x2<<nline;

    
    }
    return 0;
}