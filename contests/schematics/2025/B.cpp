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

struct Graph {
    int V;
    v(vl) adj;
    vl vis;

    Graph(int V) {
        this->V = V;
        adj.resize(V + 1);
        vis.assign(V + 1, 0);
    }

    void addEdge(int u, int v) {
        adj[u].pb(v);
        adj[v].pb(u);
    }

    void resetVisited() {
        fill(all(vis), 0);
    }
};

void BFS(int start, Graph &g) {
    queue<int> q;
    q.push(start);
    g.vis[start] = 1;

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        

        for (auto v : g.adj[u]) {
            if (!g.vis[v]) {
                g.vis[v] = 1;
                q.push(v);
            }
        }
    }
}

// Main Function
int main() {
    fastio;
    ll n;
    cin >> n;
    Graph g(n+1);
    for (size_t i = 0; i < n; i++)
    {
        ll x, y;
        cin >> x >> y;
        g.addEdge(x, y);
    }
    ll ans = 0;
    ll max = 0;
    for (size_t i = 1; i <= n; i++)
    {

    }
    
    return 0;
}