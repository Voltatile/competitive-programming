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

vector<vector<bool>> solve(ll X, const vector<vector<ll>>& adj) {
    vector<vector<bool>> res(X+1, vector<bool>(X+1, false));

    for (ll i = 1; i <= X; i++) {
        queue<ll> q;
        vector<bool> vis(X+1, false);
        vis[i] = true;
        q.push(i);

        while (!q.empty()) {
            ll u = q.front(); q.pop();
            res[i][u] = true;

            for (ll v : adj[u]) {
                if (!vis[v]) {
                    vis[v] = true;
                    q.push(v);
                }
            }
        }
    }
    return res;
}


int main() {
    fastio;

    ll x, y;
    cin >> x >> y;
    vector<vector<ll>> adj(x + 1);
    for (ll i = 0; i < y; i++) {
        ll a, b;
        cin >> a >> b;
        adj[a].pb(b);
    }
    
    vector<vector<bool>> ans = solve(x, adj);
    ll t;
    cin >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;
        if (ans[a][b]) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
