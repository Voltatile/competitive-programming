#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long

int main() {
    fastio;
    ll n, ans = 0;
    cin >> n;
    ll a[200001], b[200001];
    unordered_map<ll, pair<ll,ll>> index_b;
    for (size_t i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (size_t i = 1; i <= n; i++) {
        cin >> b[i];
        if (index_b.find(b[i]) == index_b.end()) {
            index_b[b[i]] = {i, i};
        } else {
            index_b[b[i]].second = i;
        }
    }
    for (ll i = 1; i <= n; i++) {
        if (index_b.count(a[i])) { 
            ll j_awal = index_b[a[i]].first;
            ll j_akhir = index_b[a[i]].second;
            ll temp = max(abs(i - j_awal), abs(i - j_akhir));
            ans += temp;
        }
    }

    cout << ans;
    return 0;
}
