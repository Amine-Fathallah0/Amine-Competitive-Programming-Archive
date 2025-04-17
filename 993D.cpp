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
int main() {
    int tt;
    cin>>tt;
    while(tt--)
    {
        int n;
        cin>>n;
        vector<int> arr(n+1),brr(n);
        rep(i,0,n)
        {
            int x;cin>>x;
            if(!arr[x])
            {
                brr[i]=x;
                arr[x]=1;
            }
        }
        queue<int> q;
        rep(i,1,n+1)
            if(!arr[i])
                q.push(i);
        rep(i,0,n)
        {
            if(!brr[i])
            {
                brr[i]=q.front();
                q.pop();
            }
        }
        for(int i=0;i<n;i++)
            cout<<brr[i]<<" ";
        cout<< nline;
    }
    return 0;
}
