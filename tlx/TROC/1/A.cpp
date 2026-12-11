#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long


// Main Function
int main() {
    fastio;
    ll a, b, c;
    cin >> a >> b >> c;
    ll ans = (4 * (a + b + c)) / 7 ;
    cout << ((a == ans || b == ans || c == ans) ? "YA" : "TIDAK") << endl;
    return 0;
}
