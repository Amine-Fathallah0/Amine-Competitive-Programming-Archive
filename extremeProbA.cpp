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
    int N, Q;
    map<int, int> freq;
    cin >> N >> Q;
    vi a(N);
    rep(i, 0, N) {cin >> a[i]; freq[a[i]]++;}
    while (Q--) {
        int idx;
        cin >> idx;
        cout << freq[a[idx - 1]] << nline;

       
    }
    
    return 0;
}