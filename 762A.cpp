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
#define repl(i, a, n) for (ll i = a; i < n; i++)
#define pi pair<int, int>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n, k; cin >> n >> k;
    long long int lim= sqrt(n);
    vil divisors;
    
    repl(i, 1, lim+1) {
        if (n%i == 0) {
            divisors.pb(i);
            if (i!=n/i) divisors.pb(n/i);
        }
    }
    sort(divisors.begin(), divisors.end());
    // rep(i, 0, divisors.size()) {
    //     cout << divisors[i] << " ";
    // }
    // cout << nline;
    if (divisors.size() < k) {
        cout << -1 << nline;
    } else {
        cout << divisors[k-1] << nline;
    }
    
    return 0;
}