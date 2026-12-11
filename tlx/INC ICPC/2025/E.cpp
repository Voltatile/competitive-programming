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

ll a[800005][16];
char op[200005];
ll k[200005];

void merge(ll node) {
    ll l = 2 * node;
    ll r = 2 * node + 1;
    for (ll i = 0; i < 16; i++) {
        a[node][i] = a[r][a[l][i]];
    }
}

void build(ll node, ll l, ll r) {
    if (l == r) {
        for (ll i = 0; i < 16; i++) {
            if (op[l] == '+') {
                a[node][i] = (i + k[l]) % 16;
            } else {
                a[node][i] = i ^ k[l];
            }
        }
        return; 
    }
    ll m = (l + r) / 2;
    build(2 * node, l, m);
    build(2 * node + 1, m + 1, r);
    merge(node);
}

void update(ll node, ll l, ll r, ll pos) {
    if (l == r) {
        for (ll i = 0; i < 16; i++) {
            if (op[pos] == '+') {
                a[node][i] = (i + k[pos]) % 16;
            } else {
                a[node][i] = i ^ k[pos];
            }
        }
        return;
    }
    ll m = (l + r) / 2;
    if (pos <= m) {
        update(2 * node, l, m, pos);
    } else {
        update(2 * node + 1, m + 1, r, pos);
    }
    merge(node);
}

int main() {
    fastio;
    
    ll n, q;
    cin >> n >> q;
    
    for (ll i = 1; i <= n; i++) {
        cin >> op[i] >> k[i];
    }
    
    build(1, 1, n);
    
    for (ll i = 0; i < q; i++) {
        ll x;
        cin >> x >> op[x] >> k[x];
        update(1, 1, n, x);
        cout << a[1][0] << "\n";
    }
    
    return 0;
}