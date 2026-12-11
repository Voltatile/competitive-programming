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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    ll n;
    cin >> n;
    vl a(n);
    ll mx = 0;
    for (ll i = 0; i < n; i++) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }

    vl skor(mx + 1, 0);
    vl dp(mx + 1, 0);

    for (ll x : a) {
        skor[x] += x;
    }

    dp[1] = skor[1];
    for (ll i = 2; i <= mx; i++) {
        dp[i] = max(dp[i - 2] + skor[i], dp[i - 1]);
    }

    cout << dp[mx] << "\n";
    return 0;
}
