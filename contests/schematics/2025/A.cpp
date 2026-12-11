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
    ll x, E, T, Y;
    cin >> x >> E >> T >> Y;
    ll n; string s;
    cin >> n; cin >> s;
    bool bisa = false;
    ll start = x;
    ll lena = 0;
    for (size_t i = 0; i < n && !bisa; i++) {
        start += ((s[i] == 'L') ? -1 : 1);
        lena++;
        if (start == 0) bisa = true;
    }
    if (!bisa) {
        cout << "NOO TOLONG AKU\n";
        cout << "0\n";
        return 0;
    }
    start = 0;
    ll lenb = 0;
    bisa = false;
    for (size_t i = 0; i < n && !bisa; i++)
    {
        start += ((s[i] == 'L') ? -1 : 1);
        lenb++;
        if (start == 0) bisa = true;
    }
    if (!bisa) {
        cout << "NOO TOLONG AKUR\n";
        cout << 1 << endl;
        return 0;
    }
    E -= lena;
    if (lenb * (Y - 1) <= E) cout << "YEY AKU SELAMAT!\n";
    else {
        cout << "NOO TOLONG AKU\n";
        ll ans = 1 + (E / lenb);
        ll sisa = E % lenb;
        ll dtk = 0;
        while (T > 0) {
            dtk++;
            T -= dtk;
            ans++;
        }
        cout << ans << endl;
    }
    return 0;
}