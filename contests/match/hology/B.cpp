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
#define loop(i, x, n) for(auto i = x; i < n; i++)
#define all(x) (x).begin(), (x).end()
#define st first
#define nd second


int main() {
    fastio;

    ll n, m, r, c;
    cin >> n >> m >> r >> c;

    if (n < m) swap(n, m);

    string ans = "YES";

    if (m == 1 || m == 2 || m == 4) {
        cout << "NO\n";
        return 0;
    }
    else if (m == 3 && (n == 4 || n == 6 || n == 8)) {
        cout << "NO\n";
        return 0;
    }
    else if ((n % 2 == 1) && (m % 2 == 1)) {
        cout << "NO\n";
        return 0;
    }

    cout << "YES\n";
    return 0;
}
