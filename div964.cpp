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
int comp(int a,int b){
    if (a>b) return 1;
    if (a==b) return 0;
    if (a<b) return -1;
}

int main(){
    int tt;
    cin>>tt;
    while(tt--){
        vi cards1(4);
        rep(i,0,2) cin>>cards1[i];
        vi cards2(4);
        rep(i,0,2) cin>>cards2[i];
        int ans=0;
        if (comp(cards1[0], cards2[0]) + comp(cards1[1], cards2[1]) > 0) ans += 1;
        if (comp(cards1[0], cards2[1]) + comp(cards1[1], cards2[0]) > 0) ans += 1;
        if (comp(cards1[1], cards2[0]) + comp(cards1[0], cards2[1]) > 0) ans += 1;
        if (comp(cards1[1], cards2[1]) + comp(cards1[0], cards2[0]) >0 ) ans += 1;
        cout<< ans<<nline;
    
    }
    return 0;
}