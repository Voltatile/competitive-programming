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
    while (t--)
    {
        ll n;
        cin >> n;
        vl a(n), b(n);
        for (auto &x : a) cin >> x;
        for (auto &x : b) cin >> x; 
        
        ll sum_a = 0;
        ll sum_b = 0;
        ll xor_sum = 0;

        for(ll i = 0; i < n; i++) {
            sum_a += a[i];
            sum_b += b[i];
            xor_sum += (a[i] ^ b[i]);
        }

        cout << min(xor_sum, 1 + abs(sum_a - sum_b)) << "\n";

    }
    
    return 0;
}