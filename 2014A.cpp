#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <map>
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); 
    cout.tie(0);
    int tests;
    cin>>tests;
    while(tests--){
        int p, k;
        cin >> p>>k;
        int robinG=0;
        int give_count=0;
        vector<int> array;
        for (int i=0; i<p; i++){
            int value;
            cin >> value;
            array.push_back(value);
                }
        for (int i=0; i<p;i++){
            if (array[i]>=k){
                robinG+=array[i];
                    }
            else if ((array[i]==0)&&(robinG > 0)){
                robinG--;
                give_count++;
                    }
                }
        cout << give_count<<endl;
        }
    return 0;
    }  