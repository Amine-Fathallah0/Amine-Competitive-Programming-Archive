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
    int tt;
    cin>>tt;
    while(tt--){
        string A,B;cin>>A>>B;
        char aux;
        aux=B[0];
        B[0]=A[0];
        A[0]=aux;
        cout<<A<<" "<<B<<nline;

        
        }
    
    return 0;
}