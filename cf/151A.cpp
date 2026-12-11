#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long

// Main Function
int main() {
    fastio;
    int n, k, l, c, d, p, nl, np;

    cin >> n >> k >> l >> c >> d >> p >> nl >> np;

    int x = (k * l) / nl;
    int y  = (c * d);
    int z  = p / np;

    int ans = min({x, y, z}) / n;

    cout << ans << "\n";
    return 0;
}
