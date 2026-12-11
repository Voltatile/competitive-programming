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

    ll t;
    cin >> t;

    while(t--) {
        ll n;
        cin >> n;
        vector<ll> ghost;
        ll mn = LONG_LONG_MAX;
        for(ll i = 0;  i < n; i++) {
            ll a;
            cin >> a;
            if(a >= mn) {
                ghost.pb(a);
            }
            mn = min(mn, a);
           
        }
        sort(ghost.begin(),ghost.end());
        if(ghost.size() == 0) {
            cout << "0\n";
            continue;
        }
        ll tengah = ghost[ghost.size()/2];
        ll ans = 0;
        for(ll x : ghost) {
            ans += abs(tengah - x);
        }
        cout << ans << "\n";
    }
}