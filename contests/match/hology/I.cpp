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


ll n, k;
ll dp[2001][2001];
vl a;

ll solve(ll pos, ll k) {
    if (pos > n) return 0;
    if (dp[pos][k] != -1) return dp[pos][k];

    ll mx = a[pos];
    ll next = k / 2;

    for (ll j = pos + k + 1; j <= n; j++) {
        mx = max(mx, a[pos] + solve(j, next));
    }
    return dp[pos][k] = mx;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> k;
    a.resize(n + 1);
    memset(dp, -1, sizeof(dp));
    for (ll i = 1; i <= n; i++) cin >> a[i];

    ll ans = 0;
    for (ll i = 1; i <= n; i++) {
        ans = max(ans, solve(i, k));
    }
    cout << ans << "\n";
    return 0;
}
