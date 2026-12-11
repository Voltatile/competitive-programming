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

ll MAX = 10000000;

vector<bool> isprima(MAX + 1, true);
vl prima;
void sieve() {
    isprima[0] = isprima[1] = false;
    for (ll i = 2; prima.size() <= 77777; i++)
    {
        if (isprima[i]) {
            prima.push_back(i);
            ll j = i + i;
            while (j <= MAX)
            {
                isprima[j] = false;
                j += i;
            }
        }
    }
    
}

// Main Function
int main() {
    fastio;
    sieve();
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        cout << prima[n - 1] << "\n";
    }
    
    return 0;
}