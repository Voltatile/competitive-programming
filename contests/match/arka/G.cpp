#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll INF = 1e18;

struct Edge {
    int a, b;
    ll c, t;
};

struct State {
    ll time;
    int node;
    bool operator>(const State &o) const {
        return time > o.time;
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n, k;
    cin >> n >> k;
    vector<Edge> edges(k);
    vector<vector<int>> adj(n+1);
    
    for (int i = 0; i < k; i++){
        int a, b;
        ll c, t;
        cin >> a >> b >> c >> t;
        edges[i] = {a, b, c, t};
        adj[a].push_back(i);
        adj[b].push_back(i);
    }
    
    int X, Y;
    cin >> X >> Y;
    
    vector<ll> dist(n+1, INF);
    priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<pair<ll,int>>> pq;
    
    dist[X] = 0;
    pq.push({0, X});
    
    while(!pq.empty()){
        auto [curT, u] = pq.top();
        pq.pop();
        if(curT != dist[u]) continue;
        for (int ei : adj[u]) {
            Edge &e = edges[ei];
            int v;
            bool natural;
            if(u == e.a) { 
                v = e.b;
                natural = true;
            } else if(u == e.b) {
                v = e.a;
                natural = false;
            } else continue;
            ll tEdge = e.t;
            ll modT = curT % tEdge;
            ll period = curT / tEdge;
            bool avail = (natural ? (period % 2 == 0) : (period % 2 == 1));
            ll wait = avail ? 0 : (tEdge - modT);
            ll nT = curT + wait + e.c;
            if(nT < dist[v]){
                dist[v] = nT;
                pq.push({nT, v});
            }
        }
    }
    
    cout << (dist[Y] == INF ? -1 : dist[Y]) << "\n";
    return 0;
}
