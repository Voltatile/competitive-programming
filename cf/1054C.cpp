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


// Main Function
int main() {
    fastio;
    ll t;
    cin >> t;
    while(t--) {
        ll n, k;
        cin >> n >> k;
        vl a(n+1);
        ll jumk = 0;
        for (size_t i = 0; i < n; i++) {
            ll x;
            cin >> x;
            a[x] = 1;
            if (x == k) jumk++;
        }

        ll y = 0;
        for (size_t i = 0; i < k; i++)
        {
            if (a[i] == 0) y++;
        }
        cout << max(y, jumk) << endl;
    }
    return 0;
}
