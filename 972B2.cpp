#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <map>
#include <bits/stdc++.h>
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
        vector<long> b(m);
        for (long i = 0; i < m; i++) {
            cin >> b[i];
        }
        sort(b.begin(), b.end());

        while (q--) {
            long cn;
            cin >> cn;
            long pos = upper_bound(b.begin(), b.end(), cn) - b.begin();
            long res = 0;

            if (!pos) {
                res = b[0] - 1;
            } else if (pos == m) {
                res = n - b[pos - 1];
            } else {
                res = (b[pos] - b[pos - 1]) / 2;
            }

            cout << res << endl;
        }
    }

    return 0;
}
