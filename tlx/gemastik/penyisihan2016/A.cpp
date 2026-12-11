#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;


// Main Function
int main() {
    fastio;
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        ll mx = 0;
        ll mn = 0;
        while (n--)
        {
            ll a, b, c;
            cin >> a >> b >> c;
            mx += max({a, b, c});
            mn += min({a, b, c});
        }
        cout << mn << " " << mx << endl;
    }
    
    return 0;
}
