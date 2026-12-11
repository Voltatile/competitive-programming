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

int spf[1000001];
vi par, ranks;

void buildspf() {
    for (int i = 0; i < 1000001; i++) {
        spf[i] = i;
    }
    for (int i = 2; i * i < 1000001; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j < 1000001; j += i) {
                if (spf[j] == j) spf[j] = i;
            }
        }
    }
}

int find_set(int x) {
    if (par[x] == x) return x;
    return par[x] = find_set(par[x]);
}

void unite(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a != b) {
        if (ranks[a] < ranks[b]) swap(a, b);
        par[b] = a;
        if (ranks[a] == ranks[b]) ranks[a]++;
    }
}

int main(){
    fastio;
    buildspf();

    ll n;
    cin >> n;
    vl P(n);
    for(ll i = 0; i < n; i++) cin >> P[i];
    ranks.assign(n, 0);
    par.assign(n, 0);
    for (ll i = 0; i < n; i++) {
        par[i] = i;
    }
    unordered_map<int, int> node;
    for (ll i = 0; i < n; i++) {
        ll x = P[i];
        while (x > 1) {
            int p = spf[x];
            if (node.count(p)) {
                unite(i, node[p]);
            } else {
                node[p] = i;
            }
            while (x % p == 0) x /= p;
        }
    }

    unordered_map<int, ll> compsize;
    for (ll i = 0; i < n; i++) compsize[find_set(i)]++;

    ll ans = 0;
    for (auto& p : compsize) {
        ll sz = p.nd;
        ans += sz * (sz - 1) / 2;
    }

    cout << ans << endl;
    return 0;
}