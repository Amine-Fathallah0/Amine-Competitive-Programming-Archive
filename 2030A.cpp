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
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t ;cin >> t;

    while (t--) {
        int n;cin>>n;
        vi arr(n);
        rep(i,0,n){cin>>arr[i];}
        vi arr2=arr;
        sort(arr2.begin(),arr2.end());
        cout<< (arr2[n-1]-arr2[0])*(n-1)<<nline;

    }
    return 0;
}