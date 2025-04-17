#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <map>
#include <bits/stdc++.h>
using namespace std;

/*One of my favorite problems of all time*/

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int tc;
    cin>>tc;
    while(tc--){
        long long n,x;
        cin>>n>>x;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        long long ans=0;
        sort(a.begin(), a.end());
        map<long long, long long> m;
        for(int i=0;i<n;i++){
            m[a[i]]++;
        }
        for(ans=0;1;ans++){
            if(!m[ans]) break;
            else m[ans+x]+=m[ans]-1;
        }
        cout<<ans<<endl;
    }
 
}