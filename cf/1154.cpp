#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;

// Main Function
int main() {
    fastio;
    int x1, x2, x3, x4;
    cin >> x1 >> x2 >> x3 >> x4;
    int terbesar = max({x1,x2,x3,x4});
    int p, q, r;
    if (x1 == terbesar) {
        p = x2;
        q = x3;
        r = x4;
    }
    else if (x2 == terbesar) {
        p = x1;
        q = x3;
        r = x4;
    }
    else if (x3 == terbesar) {
        p = x1;
        q = x2;
        r = x4;
    }
    else if (x4 == terbesar) {
        p = x1;
        q = x2;
        r = x3;
    }
    cout << terbesar - p << " " << terbesar - q << " " << terbesar - r << endl;
    return 0;
}
