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
    int tt;
    cin>>tt;
    while(tt--){
        ll a, b;
        cin >> a >> b;
        
        ll ans = -1;
        
        // Case 1: k = 1
        ll sum1 = a + b;
        if(sum1 % 2 == 0) ans = max(ans, sum1);
        
        // Case 2: k = b  
        ll sum2 = a * b + 1;
        if(sum2 % 2 == 0) ans = max(ans, sum2);
        
        // Case 3: If b is even, try k = 2
        if(b % 2 == 0) {
            ll sum3 = a * 2 + b / 2;
            if(sum3 % 2 == 0) ans = max(ans, sum3);
        }
        
        // Case 4: If b is even, try k = b/2
        if(b % 2 == 0) {
            ll sum4 = a * (b/2) + 2;
            if(sum4 % 2 == 0) ans = max(ans, sum4);
        }
        
        cout << ans << nline;
    }
    
    return 0;
}