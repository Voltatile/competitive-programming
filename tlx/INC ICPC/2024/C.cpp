#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;
typedef pair<int, int> pi;
typedef pair<ll, ll> pl;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef unordered_map<ll, ll> uml;


// define utility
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
    cin >> n;
    vl a(n);
    for (auto& x : a) cin >> x;
    uml cntsum;
    uml lidx;
    trv(0, n - 1) {
        ll sum = a[i] + a[i+1];

        if (!cntsum.count(sum)) {
            cntsum[sum] = 1;
            lidx[sum] = i;
        }
        else if (i > lidx[sum] + 1) {
            cntsum[sum]++;
            lidx[sum] = i;
        }
    }
    ll ans = 0;
    for(auto& x : cntsum) {
        ans = max(ans, x.second);
    }
    cout << ans << "\n";
    return 0;
}