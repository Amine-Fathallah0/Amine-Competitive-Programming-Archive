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
        int n;
        cin >> n;
        vi b(n);
        rep(i,0,n){
            cin >> b[i];
        }
        
        map<int, vi> freq;
        rep(i,0,n){
            freq[b[i]].push_back(i);
        }
        
        bool valid = true;
        for(auto it : freq){
            int frequency = it.first;
            vi indices = it.second;
            if(indices.size() % frequency != 0){
                valid = false;
                break;
            }
        }
        
        if(!valid){
            cout << -1 << nline;
            continue;
        }
        
        vi a(n);
        int value = 1;
        for(auto it : freq){
            int frequency = it.first;
            vector<int> indices = it.second;
            
            // Process indices in groups of size 'frequency'
            for(int i = 0; i < indices.size(); i += frequency){
                for(int j = 0; j < frequency; j++){
                    a[indices[i + j]] = value;
                }
                value++;
            }
        }
        
        rep(i,0,n){
            cout << a[i];
            if(i < n-1) cout << " ";
        }
        cout << nline;
    }
    
    return 0;
}