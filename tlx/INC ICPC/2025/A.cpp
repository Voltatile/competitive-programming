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


int main() {

    ll n; cin >> n;

    vector<tuple<ll, ll, string>> vec;
    for (int i = 0; i < n; i++) {
        string s; cin >> s;
        ll a,b,c,d; cin >> a >> b >> c >> d;

        vec.pb({a + c, b + d, s});
    }

    sort(vec.begin(), vec.end(), [](auto &x, auto &y) {
        if (get<0>(x) != get<0>(y))
            return get<0>(x) > get<0>(y);
        if (get<1>(x) != get<1>(y))
            return get<1>(x) < get<1>(y);
        return get<2>(x) < get<2>(y);
    });

    for (auto &x : vec)
        cout << get<2>(x) << "\n";
}