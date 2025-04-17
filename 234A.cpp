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
    ll t; cin>>t;
    int n=0;
    while(t--){
        vi prob(3);
        rep(i,0,3) cin>>prob[i];
        int cnt= count(prob.begin(),prob.end(),1);
        if (cnt>1) n++;
    }
    cout<<n<<"\n";
    return 0;
}