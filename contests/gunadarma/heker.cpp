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

int main(){
    fastio;
    ll k, w1, v1, s1, w2, v2, s2;
    ll ans = 0;
    cin >> k >> w1 >> v1 >> s1 >> w2 >> v2 >> s2;

    if (k >= s1) {
        ll rem = k - s1;
        ans = max(ans, (rem / w1) * v1);
    }
    if (k >= s2) {
        ll rem = k - s2;
        ans = max(ans, (rem / w2) * v2);
    }
    ll x = k - s1 - s2;
    if (x >= 0) {
        ll bts = max(w1, w2);
        for (ll i = 0; i <= bts; i++) {
            if (i * w1 > x && i * w2 > x) break;
            
            if (i <= w2 && i * w1 <= x) {
                ans = max(ans, i * v1 + ((x - i * w1) / w2) * v2);
            }

            if (i <= w1 && i * w2 <= x) {
                ans = max(ans, ((x - i * w2) / w1) * v1 + i * v2);
            }
        }
    }

    cout << ans << endl;
    return 0;
}