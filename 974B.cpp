#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); 
    cout.tie(0);
    int t;
    cin>>t;
    while (t--){
        int years, health;
        cin >> years >> health;
        int debutYear=0;
        int Parity=0;
        if(years-health+1>1){
            debutYear=years-health+1;
        }
        else {
            debutYear=1;
        }
        
        if (debutYear%2==1){
            Parity=((years-debutYear)/2 +1);
        }
        else {
            Parity=(years-debutYear+1)/2 ;
        }
        
        if (Parity%2==0) {
            cout << "YES" << endl;
        } 
        else {
            cout << "NO" << endl;
        }
    }    
    
    return 0;
}