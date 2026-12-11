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
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        ll ans = 2;
        for (ll i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                ans+= 2;
                if (i * i == n) ans--;
            }
        }
        cout << ((ans <= 4) ? "YA" : "BUKAN") << endl;
    }
    return 0;
}