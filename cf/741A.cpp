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

void solve() {
    long long l, r;
    cin >> l >> r;
    if (r < 2 * l) {
        cout << r - l << endl;
    } else {
        cout << (r - 1) / 2 << endl;
    }
}

// Main Function
int main() {
    fastio;
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    
    return 0;
}