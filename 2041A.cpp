#include <bits/stdc++.h>
typedef long long ll;
#define vi vector<int>
#define vil vector<ll>
#define S second
#define F first
#define pb push_back
#define mp make_pair
#define rep(i, a, n) for (int i = a; i < n; i++)
#define pi pair<int, int>
using namespace std;

int main() {
ios::sync_with_stdio(0);
cin.tie(0);
vector<int> rs;
rep(i,0,5){
    int a; cin>>a; 
    rs.push_back(a);
}
rep(i,1,6){
    if (count(rs.begin(),rs.end(),i)==0) {
        cout<< i <<endl;
        break;
        }
    }
}