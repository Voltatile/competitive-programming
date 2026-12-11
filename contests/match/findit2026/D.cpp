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

const ll MOD = 1e9 + 7;
vi size_tree(500000);
vi edge(500000);
vi deg(500000);

ll modpow(ll a, ll b) {
    ll res = 1;
    a %= MOD;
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

int main() {
    fastio;
    ll n, m;
    ll ans = 1;
    cin >> n >> m;
    for (ll i = 1; i <= n; i++) {
        edge[i] = 0;
        deg[i] = 0;
        size_tree[i] = 1;
    }
    for (ll i = 0; i < m; i++) {
        ll u, v;
        cin >> u >> v;
        deg[v]++;
        edge[u] = v;
    }
    queue<ll> q;
    for (ll i = 1; i <= n; i++) {
        if (deg[i] == 0) {
            q.push(i);
        }
    }
    while (!q.empty()) {
        ll u = q.front();
        q.pop();

        ll v = edge[u];
        if (v == 0) continue;

        deg[v]--;
        size_tree[v] += size_tree[u];
        
        if (deg[v] == 0) {
            q.push(v);
        }
    }
    for (ll i = 1; i <= n; i++) {
        ans = (ans * i) % MOD;
    }
    for (ll i = 1; i <= n; i++) {
        ans = (ans * modinv(size_tree[i])) % MOD;
    }
    cout << ans << "\n";

    return 0;
}