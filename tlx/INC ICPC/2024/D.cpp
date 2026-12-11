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

// Main Function
int main() {
    fastio;

    ll n, m;
    cin >> n >> m;
    vector<pair<ll, ll>> a;
    for (ll i = 1; i <= n; ++i) {
        string s;
        cin >> s;
        for (ll j = 1; j <= m; ++j) {
            if (s[j - 1] == '1') {
                a.push_back({i, j});
            }
        }
    }

    ll q;
    cin >> q;

    for (ll i = 0; i < q; ++i) {
        ll R, C, K;
        cin >> R >> C >> K;

        vector<ll> acoss(2 * max(n, m) + 1, 0);

        for (const auto& x : a) {
            ll r = x.first;
            ll c = x.second;

            ll dist = max(abs(R - r), abs(C - c));
            
            ll cost = 2 * dist;

            acoss[cost]++;
        }

        long long ans = 0;
        ll cnt = 0;

        for (ll i = 0; i < acoss.size(); ++i) {
            if (cnt == K) {
                break;
            }

            ll count_at_this_cost = acoss[i];
            if (count_at_this_cost == 0) {
                continue;
            }

            ll treasures_to_take = min(count_at_this_cost, K - cnt);

            ans += treasures_to_take * i;

            cnt += treasures_to_take;
        }

        cout << ans << "\n";
    }
    return 0;
}