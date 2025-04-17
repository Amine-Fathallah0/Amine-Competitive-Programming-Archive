#include <iostream>
#include <vector>
#include <climits>
#include <algorithm> 
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,k; cin >> n>>k;
    vector<int> ara;
    int p=n;
    while(p--){
        int x; cin>>x;
        ara.push_back(x);
    }
    int count=0;
    
    for (int i=0; i<n; i++){
        if (ara[k-1]==0){
            if (ara[i]>ara[k-1]){
            count++;
            }
        }
        else if (ara[i]>=ara[k-1]){
            count++;
        }
        
    }
    cout<<count<<endl;



}
