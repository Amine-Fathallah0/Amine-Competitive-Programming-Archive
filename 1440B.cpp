#include <bits/stdc++.h>
#include <cmath>
#define fastread()      (ios_base:: sync_with_stdio(false),cin.tie(NULL));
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
    fastread();
    int tt;
    cin>>tt;
    while(tt--){
        ll n,k,a;
        cin>>n>>k;
        vil arr(n*k);
        rep(i,0,n*k){
            cin>>arr[i];
        }
        ll sum =0, j=0;
        for(ll i=n*k-1-n/2; i>=0; i-=n/2+1){
            sum += arr[i];
            j++;
            if(j == k)break;
        }
        cout<<sum<<nline;
    }
    
    return 0;
}
