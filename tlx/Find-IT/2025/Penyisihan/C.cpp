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
#define size 200005

vector<ll> fac, inv, facInv;

ll binpow(ll a, ll b) {
    ll res = 1;
    a %= mod;
    while (b > 0)
    {
        if (b & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

void precompute() {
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

// Main Function
int main() {
    fastio;
    precompute();
    ll n, m;
    cin >> n >> m;
    vl dp(m + 1);
    trv(1, m + 1) {
        ll res = binpow(2, i) - 1;
        ll ans = binpow(res, n);

        
    }

    cout << dp[m];
    return 0;
}