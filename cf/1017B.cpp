#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long

// Main Function
int main() {
    fastio;
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, m, l, r;
        cin >> n >> m >> l >> r;
        ll ansr = min(m, r);
        ll ansl = ansr;
        cout << ansl << " " << ansr << endl;
    }
    
    return 0;
}
