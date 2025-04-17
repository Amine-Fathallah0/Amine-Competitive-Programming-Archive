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
    cin >> tests;

    while (tests--) { 
        long n, m, q;
        cin >> n >> m >> q;
        long T1, T2;
        cin >> T1 >> T2;
        long cn;
        cin >> cn;

        if (n == 3) {
            cout << 1 << endl;
            continue;
        }

        if ((T1 > cn) && (T2 > cn)) { 
            long p = (T1 - 1 > T2 - 1) ? T2 - 1 : T1 - 1; 
            cout << p << endl;
            continue;
        }

        if ((T1 < cn) && (T2 < cn)) { 
            long p = (n - T1 > n - T2) ? n - T2 : n - T1;
            cout << p << endl;
            continue;
        } else {
            long Z = abs((cn - T1) - (T2 - cn)) / 2;
            long dist1 = abs(cn - T1); 
            long dist2 = abs(cn - T2);
            cout << Z + min(dist1, dist2) << endl;
        }
    }

    return 0;
}
