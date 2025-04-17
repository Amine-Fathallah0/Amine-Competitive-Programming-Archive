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
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll tt;
    ll x, y;
    cin >> tt;
    while (tt--)
    {
        cin >> x >> y;
        if (x < y)
        {
            if (y % 2 == 1)
            {
                ll r = y * y;
                cout << r - x + 1 << nline;
            }
            else
            {
                ll r = (y - 1) * (y - 1) ;
                cout << r + x << nline;
            }
        }
        else
        {
            if (x % 2 == 0)
            {
                ll r = x * x;
                cout << r - y + 1 << nline;
            }
            else
            {
                ll r = (x - 1) * (x - 1);
                cout << r + y  << nline;
            }
        }
    }
    return 0;
}