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
void solve() {
    ll n; cin >> n;
    vil v(n); ll sum = 0;
    rep(i, 0, n) {
        cin >> v[i];
        sum += v[i];
    }

    if (sum % n != 0) {
        cout << "NO" << endl;
        return;
    }

    ll a = sum / n;
    for (ll i = 1; i < n; i += 2) {
        ll d = v[i] - a;
        if (i + 2 < n) {
            v[i + 2] -= d;
            v[i] -= d;
        }
    }

    for (ll i = 0; i < n; i += 2) {
        ll d = v[i] - a;
        if (i + 2 < n) {
            v[i + 2] -= d;
            v[i] -= d;
        }
    }

    rep(i, 0, n) {
        if (v[i] != a) {
            cout << "NO" << endl;
            return;
        }
    }

    cout << "YES" << endl;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t; cin>>t;
    while (t--){
        solve();

    
    }
    return 0;
 }