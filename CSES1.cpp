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
    /*int tt;
    cin>>tt;
    while(tt--){
        
    }*/
    ll n;cin>>n;
    while (n!=1){
        cout<<n<<" ";
        if (n%2) n=n*3 + 1;
        else n=n/2;
    }
    cout<<n<<" ";


    
    return 0;
}