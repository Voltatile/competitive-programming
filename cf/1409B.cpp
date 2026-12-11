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
#define loop(i, x, n) for(auto i = x; i < n; i++)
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
        ll a, b, x, y, n;
        cin >> a >> b >> x >> y >> n;

        ll ax = min(n, a - x);
        ll a1 = a - ax;
        ll b1 = max(y, b - (n - ax));
        ll res1 = a1 * b1;

        ll by = min(n, b - y);
        ll b2 = b - by;
        ll a2 = max(x, a - (n - by));
        ll res2 = a2 * b2;

        cout << min(res1, res2) << "\n";
    }
    
    return 0;
}
