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
    int t;cin>>t;
    while(t--){
    string s; cin>>s;
    reverse(s.begin(), s.end());
    rep(i,0,s.length()){
        if (s[i]=='p') s[i]='q';
        else if (s[i]=='q') s[i]='p';
        }
        cout<<s<<nline;


    } 
    return 0;
}