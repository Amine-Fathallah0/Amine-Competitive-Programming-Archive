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
    int t;cin>>t;
    while(t--){
        map <int,int> rows;
        ll m,a,b,c; cin>>m>>a>>b>>c;
        ll emptyseats=2*m;
        ll count=0;
        if (a>m) {
        emptyseats-=m;
        count+=m;
        }
        else {
            emptyseats-=a; 
            count+=a;
            }
        if (b>m) {
        emptyseats-=m;
        count+=m;
        }
        else {
            emptyseats-=b; 
            count+=b;
            }
        if (emptyseats!=0) {
            (c>emptyseats)?(count+=emptyseats):(count+=c);
            }
        cout<<count<<nline;
    }
    return 0;
}