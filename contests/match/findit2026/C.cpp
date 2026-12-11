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

const int MOD = 998244353;

vector<ll> fac, facinv;

ll modpow(ll a, ll b) {
    ll res = 1;
    a %= MOD;
    if (a < 0) a += MOD;
    while (b > 0) {
        if (b % 2 == 1) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b /= 2;
    }
    return res;
}

ll modinv(ll n) {
    return modpow(n, MOD - 2);
}

void precompute(int size) {
    fac.resize(size + 1);
    facinv.resize(size + 1);
    
    fac[0] = 1;
    for (int i = 1; i <= size; i++) {
        fac[i] = (fac[i - 1] * i) % MOD;
    }
    
    facinv[size] = modinv(fac[size]);
    for (int i = size - 1; i >= 0; i--) {
        facinv[i] = (facinv[i + 1] * (i + 1)) % MOD;
    }
}

ll nCr(int n, int r) {
    return fac[n] * facinv[r] % MOD * facinv[n - r] % MOD;
}

int main() {
    fastio;
    ll n, m;
    cin >> n >> m;
    precompute(m); 
    ll ans = 0;
    for (int j = 0; j <= m; j++) {
        ll comb = nCr(m, j);
        ll x = 2 * j;
        ll b1 = (m - x) % MOD;
        ll p1 = modpow(b1, n);
        ll b2 = (m - x + 1) % MOD;
        ll p2 = modpow(b2, m - 1);
        ll curr = ((comb * p1) % MOD * p2) % MOD;
        if (j & 1) { 
            ans = (ans - curr + MOD) % MOD;
        } else {
            ans = (ans + curr) % MOD;
        }
    }
    ll inv = modinv(modpow(2, m));
    ans = (ans * inv) % MOD;
    cout << ans << "\n";

    return 0;
}