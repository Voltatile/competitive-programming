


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

const ll MOD = 1000000007;

// Main Function
int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) {
        ll N;
        cin >> N;
        ll ans = ((N - 1) % MOD * (N - 1) % MOD) % MOD;
        ans = (ans + 1) % MOD;
        cout << ans << "\n";
    }
    
    return 0;
}