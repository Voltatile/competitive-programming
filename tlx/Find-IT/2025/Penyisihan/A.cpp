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
#define mod 1000000007

vector<ll> fac, inv, facInv;

ll power(ll a, ll x) {
    ll res = 1;
    a %= mod;
    while (x > 0)
    {
        if (x & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        x >>= 1;
    }
    return res;
}

void precompute(int size) {
    fac.assign(size, 0);
    inv.assign(size, 0);
    facInv.assign(size, 0);
    
    fac[0] = fac[1] = inv[0] = inv[1] = facInv[0] = facInv[1] = 1;
    
    for (int i = 2; i < size; i++) {
        fac[i] = (fac[i - 1] * i) % mod;
        inv[i] = mod - (mod / i) * inv[mod % i] % mod;
        facInv[i] = (facInv[i - 1] * inv[i]) % mod;
    }
}

ll solve(ll x, ll y) {
    if ((2*x - y) % 3 != 0 || (2*y - x) % 3 != 0) return 0;
    ll a = (2*y - x) / 3;
    ll b = (2*x - y) / 3;

    if (a < 0 || b < 0) return 0;

    ll total = a + b;
    ll comb = (fac[a + b] * facInv[a] % mod);
    comb = (comb * facInv[b] % mod);
    comb = ((comb * power(2, total)) % mod);
    return comb;
}

// Main Function
int main() {
    fastio;
    ll n, m, k;
    cin >> n >> m >> k;
    precompute(n + m + 1);
    vector<pair<ll, ll>> vec(k);
    
    for (auto &x : vec) {
        cin >> x.first >> x.second;
    }

    vec.push_back({n, m});
    sort(all(vec));

    vector<ll> dp(vec.size(), 0);

    for (size_t i = 0; i < vec.size(); i++)
    {
        ll x_i = vec[i].first;
        ll y_i = vec[i].second;

        dp[i] = solve(x_i, y_i);

        for (size_t j = 0; j < i; j++) {
            ll x_j = vec[j].first;
            ll y_j = vec[j].second;

            if (x_j <= x_i && y_j <= y_i) {
                ll ways = solve(x_i - x_j, y_i - y_j);
                if (ways > 0) {
                    ll inva = (dp[j] * ways) % mod;
                    dp[i] = (dp[i] - inva + mod) % mod;
                }
            }
        }
    }
    
    cout << dp.back() << "\n";
    return 0;
}