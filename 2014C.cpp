#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>  
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); 
    cout.tie(0);
    
    int tests;
    cin >> tests;
    
    while (tests--) {
        int p;
        cin >> p;
        vector<long long> people(p); 
        long long totalwealth=0;
        for (int i = 0; i < p; i++) {
            cin >> people[i];
            totalwealth+=people[i];
        }

        
        if (p == 1 || p == 2) {
            cout << -1 << endl;  
            continue;
        }

        long long x = 0; 
        
        double moy = static_cast<double>(totalwealth) / p;    
        int number = 0;
        sort(people.begin(),people.end(),greater<long long>());
        int index = (p % 2 == 0) ? (p / 2 - 1) : (p / 2);
        if(p>2){
            x=2*people[index]*p-totalwealth+1;
        }
        if(x>0){
            cout <<x << endl; 
        }   
        else {
            cout << 0 << endl; 
        }

    }
    return 0;
    }

