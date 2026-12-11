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
    fastio;

    string s;
    cin >> s;
    ll n = s.length();
    
    vl cnt(26);;
    for (char c : s) cnt[c - 'a']++;
    
    ll oddcnt = 0;
    for (ll i = 0; i < 26; i++)
        if (cnt[i] % 2 == 1) oddcnt++;
    
    ll k = max(1LL, oddcnt);
    cout << k << "\n";
    
    vector<char> m(k, 0);
    vector<vector<char>> l(k);
    
    for (ll i = 0; i < k; i++)
        l[i].reserve(n / k + 10);

    ll idx = 0;
    for (ll i = 0; i < 26; i++) {
        if (cnt[i] % 2 == 1) {
            m[idx++] = 'a' + i;
            cnt[i]--;
        }
    }

    idx = 0;
    for (ll i = 0; i < 26; i++) {
        ll pr = cnt[i] / 2;
        char c = 'a' + i;
        while (pr--) {
            l[idx].pb(c);
            idx = (idx + 1) % k;
        }
    }
    
    for (ll i = 0; i < k; i++) {
        for (char c : l[i]) cout << c;
        if (m[i]) cout << m[i];
        for (ll j = l[i].size() - 1; j >= 0; j--)
            cout << l[i][j];
        cout << "\n";
    }
}