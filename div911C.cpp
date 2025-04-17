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
long long sum(long long number) {
    long long digit_sum = 0;
    
    while (number > 0) {
        digit_sum += number % 10; 
        number /= 10;
    }
    
    return digit_sum;
}
map<int, int> countDigits(long long number) {
    map<int, int> digitCount;

    
    while (number > 0) {
        int digit = number % 10;  

        if (digit == 1 || digit == 2 || digit == 3) {
            digitCount[digit]++;
        }

        number /= 10;  
    }

    return digitCount;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t; cin>>t;
    while (t--){
        ll n;cin>>n;
        ll x=sum(n);
        ll m=x%9;
        map<int,int> map =countDigits(n);
        if (n%9==0) cout<<"YES"<<nline;
        else if (x<9){
            ll def=9-x;
            if ((map[2]==0)&&(map[3]==0)) cout<<"NO"<<nline;
            if (((def/2)<=map[2])||((def/6)<=map[3])) cout<<"YES"<<nline;
        }
        else {
            ll def=x-x%2;
            if (((def/2)<=map[2])||((def/6)<=map[3])) cout<<"YES"<<nline;
            else cout<<"NO"<<nline;
        }


    
    }
    return 0;
 }