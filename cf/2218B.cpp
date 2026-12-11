#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;
typedef pair<int, int> pi;
typedef pair<ll, ll> pl;
typedef vector<int> vi;
typedef vector<ll> vl;
#define v(x) vector<x>
#define pb push_back
#define trv(x, n) for(auto i = x; i < n; i++)
#define all(x) (x).begin(), (x).end()
#define st first
#define nd second

// Main Function
int main() {
    fastio;
    ll t;
    cin >> t;
    while (t--)
    {
        ll ans = 0;
        ll maks = INT_MIN;

        for (size_t i = 0; i < 7; i++)
        {
            ll x;
            cin >> x;
            ans -= x;
            maks = max(maks, x);
        }
        cout << ans + maks * 2 << "\n";
    }
       
    return 0;
}