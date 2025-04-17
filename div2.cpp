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
int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
    int t ;cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vi a(n);
        rep(i,0,n) {
            cin >> a[i];
        }

        bool found = false;int result_index = -1;

        
        rep(i,0,n) {
            bool valid = true;

            
            rep(j,0,n) {
                if (i != j && abs(a[i] - a[j]) % k == 0) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                found = true;
                result_index = i + 1; 
                break;
            }
        }

        if (found) {
            cout << "YES" << nline;
            cout << result_index << nline;
        } else {
            cout << "NO" << nline;
        }
    }

    return 0;
}

    




