#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long


// Main Function
int main() {
    fastio;
    ll n, q;
    cin >> n >> q;
    ll front = 0, back = 0;
    while (q--)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        if (a == 1) {
            back -= c;
            if (b == n) front -= c;
        }
        if (a == 2) {
            front += c;
            if (b == n) back += c;
        }
    }
    cout << max(abs(front), abs(back));
    return 0;
}
