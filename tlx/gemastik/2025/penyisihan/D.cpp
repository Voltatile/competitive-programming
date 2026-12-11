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
    ll n, a, b;
    cin >> n >> a >> b;
    vl vec(n);
    for (auto &x : vec) cin >> x;
    sort(all(vec), greater<ll>());
    ll ans = 0;
    for (size_t i = 0; i < a + b; i += a + b)
    {
        if (i*(a+b) <= a + b) {

        }
    }
       
    return 0;
}