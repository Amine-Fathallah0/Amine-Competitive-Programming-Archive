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
using namespace std;

bool twoSum(vector<ll> &arr, int target){

    int left = 0, right = arr.size() - 1;
    while (left < right){
        int sum = arr[left] + arr[right];

        if (sum == target){
            arr.erase(arr.begin() + left); arr.erase(arr.begin() + right - 1);
            return true;
        }
        
        else if (sum < target)
            left++; 
      
        
        else
            right--; 
    }
  
    // If no pair found
    return false;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int tt;
    cin>>tt;
    while(tt--){
        ll n,k ;cin>>n>>k;
        vil arr(n);
        rep(i,0,n) cin>>arr[i];
        sort(arr.begin(), arr.end());
        int res=0;
        vil hist(k+1,0);
        rep(i,0,n){
            if (arr[i] >= k) continue;
            hist[arr[i]]++;
        }
        rep(i,1,k){
            if (i==k-i){
                res+=hist[i]/2;

                continue;
            }   
            
            ll mini=min(hist[i],hist[k-i]);
            hist[i]-=mini;
            hist[k-i]-=mini;
            res+=mini;
        }
    cout<<res<<nline;

        
    }
    
    return 0;
}