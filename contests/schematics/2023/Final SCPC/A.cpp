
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

const int N = 2e5 + 7;
const int p = 1e9 + 7;


tuple<vector<ll>, vector<ll>, vector<ll>> 
precompute(int size, int mod) {

    vector<ll> fac(size);
    vector<ll> inv(size);
    vector<ll> facInv(size);

    fac[0] = fac[1] = inv[0] = inv[1] = facInv[0] = facInv[1] = 1;

    for (int i = 2; i < size; i++) {
        fac[i] = (fac[i - 1] * i) % mod;
        inv[i] = mod - (mod / i) * inv[mod % i] % mod;
        facInv[i] = (facInv[i - 1] * inv[i]) % mod;
    }
    
    return make_tuple(fac, inv, facInv);
}

struct Graph {
    vector<vector<int>> edge;
    vector<bool> visited;

    Graph(ll n) {
        edge.resize(n);
        visited.resize(n, false);
    }

    void add_edge(ll u, ll v) {
        edge[u].push_back(v);
        edge[v].push_back(u);
    }
};

ll dfs(ll x, Graph& g, const vector<ll>& luas) {
    if (g.visited[x]) {
        return 0;
    }
    g.visited[x] = true;
    ll res = luas[x];

    for (auto c : g.edge[x]) {
        res = (res + dfs(c, g, luas)) % p;
    }
    return res;
}

void solve(
    const vector<ll>& fac, 
    const vector<ll>& facInv
) {
    ll n, e; 
    cin >> n >> e;

    Graph g(n);

    vector<ll> luas(n); 

    for (ll i = 0; i < n; i++) {
        ll l, r;
        cin >> l >> r;
        
        luas[i] = fac[l + r] * facInv[l] % p * facInv[r] % p;
    }

    for (ll i = 0; i < e; i++) {
        ll u, v;
        cin >> u >> v;
        g.add_edge(u, v);
    }


    for (ll i = 0; i < n; i++) {
        if (!g.visited[i]) {
            ll ans = dfs(i, g, luas);
            cout << ans << endl;
        }
    }
}

int main() {

    auto [fac, inv, facInv] = precompute(N, p);

    ll t = 1;
    while (t--) {
        solve(fac, facInv);
    }

    return 0;
}
