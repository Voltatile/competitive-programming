#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int globalK;
int globalN;

ll encodeState(int node, int card, int last) {
    return (((ll)node * globalK + card) * (globalN + 1LL)) + last;
}

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t random_constant = 
            chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + random_constant);
    }
};

struct State {
    ll cost;
    int node, card, last;
    bool operator>(const State &other) const {
        return cost > other.cost;
    }
};

struct Edge {
    int edge;
    vector<int> edgeCosts; 
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N, K, R;
    cin >> N >> K >> R;
    globalN = N;
    globalK = K;
    
    vector<vector<Edge>> adj(N+1);
    for (int i = 1; i <= N-1; i++){
        int U, V;
        cin >> U >> V;
        vector<int> costs(K);
        for (int i = 0; i < K; i++){
            cin >> costs[i];
        }
        Edge e1, e2;
        e1.edge = V; e1.edgeCosts = costs;
        e2.edge = U; e2.edgeCosts = costs;
        adj[U].push_back(e1);
        adj[V].push_back(e2);
    }
    
    vector<vector<ll>> cardCost(K, vector<ll>(N+1));
    for (int i = 0; i < K; i++){
        for (int j = 1; j <= N; j++){
            cin >> cardCost[i][j];
        }
    }
    
    unordered_map<ll, ll, custom_hash> dist;
    priority_queue<State, vector<State>, greater<State>> pq;
    
    for (int c = 0; c < K; c++){
        State st;
        st.cost = 0;
        st.node = R;
        st.card = c;
        st.last = R;
        ll key = encodeState(R, c, R);
        dist[key] = 0;
        pq.push(st);
    }
    
    while (!pq.empty()){
        State cur = pq.top();
        pq.pop();
        ll curKey = encodeState(cur.node, cur.card, cur.last);
        if (cur.cost != dist[curKey]) continue;
        
        for (auto &edge : adj[cur.node]) {
            int v = edge.edge;
            int costEdge = edge.edgeCosts[cur.card];
            ll ncost = cur.cost + costEdge;
            ll nkey = encodeState(v, cur.card, cur.last);
            if (!dist.count(nkey) || ncost < dist[nkey]) {
                dist[nkey] = ncost;
                pq.push({ncost, v, cur.card, cur.last});
            }
        }
        
        if (cur.node > cur.last) {
            for (int newCard = 0; newCard < K; newCard++) {
                if (newCard == cur.card) continue;
                ll ncost = cur.cost + cardCost[newCard][cur.node];
                ll nkey = encodeState(cur.node, newCard, cur.node); 
                if (!dist.count(nkey) || ncost < dist[nkey]) {
                    dist[nkey] = ncost;
                    pq.push({ncost, cur.node, newCard, cur.node});
                }
            }
        }
    }
    
    vector<ll> ans(N+1, LLONG_MAX);
    for (auto &entry : dist) {
        ll key = entry.first;
        ll cost = entry.second;
        int last = key % (globalN + 1);
        key /= (globalN + 1);
        int card = key % globalK;
        int node = key / globalK;
        ans[node] = min(ans[node], cost);
    }
    
    for (int i = 1; i <= N; i++){
        cout << ans[i] << " ";
    }
    cout << "\n";
    
    return 0;
}
