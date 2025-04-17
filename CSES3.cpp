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
    ll m=1;
    string adn;cin>>adn;
    ll count=1;
    rep(i,1,adn.length()){
        if (adn[i]==adn[i-1]){
            count++;
        }
        else if (adn[i]!=adn[i-1]){
            count=1;
        }
        m=max(m,count);
    }
    cout<<m<<nline;
    
    
    return 0;
}