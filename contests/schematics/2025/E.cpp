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
        ll n, a, b, k;
        cin >> n >> a >> b >> k;
        vl phn(n);
        for (auto& x : phn) cin >> x;
        ll da = 0;
        for (size_t i = 1; i < n; i++)
        {
            da += abs(phn[i] - phn[i-1]);
        }
        ll g = gcd(a, b);
        for (size_t i = 0; i < n; i++)
        {
            ll d = (phn[i+ 1] % g) - (phn[i] % g);
            ll r = (d % g + g) % g;
            k =+ min(r, g - r);
        }
        
        cout << ((da < k) ? da : k) << endl;

    }
    
    return 0;
}