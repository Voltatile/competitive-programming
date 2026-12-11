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
    ll n;
    ll i = 0;
    string a, b;
    cin >> n;
    cin >> a >> b;
    ll beda = (b[0] - a[0] + 10) % 10;
    for (i = 0; i < n; i++)
    {
        if ((beda + (a[i] - '0')) % 10 != (b[i] - '0')) break;
    }
    
    cout << ((i == n) ? "YA" : "TIDAK");
    return 0;
}

#define mod 1000000007

vector<ll> fac, inv, facInv;

void precompute(int size) {
    fac.assign(size, 0);
    inv.assign(size, 0);
    facInv.assign(size, 0);
    
    fac[0] = fac[1] = inv[0] = inv[1] = facInv[0] = facInv[1] = 1;
    
    for (int i = 2; i < size; i++) {
        fac[i] = (fac[i - 1] * i) % mod;
        inv[i] = mod - (mod / i) * inv[mod % i] % mod;
        facInv[i] = (facInv[i - 1] * inv[i]) % mod;
    }
}