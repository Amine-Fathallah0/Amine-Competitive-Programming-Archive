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
        int mx=0;
        vi arr(5);
        rep(i, 0, 5){
            if (i!=2) cin>>arr[i];
            else arr[i]=arr[i-1]+arr[i-2];
            }
        rep(i, -100, 100){
            int res=0;
            arr[2]=i;
            if(arr[2] == arr[1] + arr[0]) ++res;
            if(arr[3] == arr[2] + arr[1]) ++res;
            if(arr[4] == arr[3] + arr[2]) ++res;
            mx=max(mx, res);
        }
        cout<<mx<<nline;
    
        }
    return 0;
}
//accepted