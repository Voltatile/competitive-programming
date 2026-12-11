#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;

// Main Function
int main() {
    fastio;
    ll n, m, a;
    cin >> n >> m >> a;
    ll col = (n+a - 1) / a;
    ll row = (m+a - 1) / a;
    cout << col * row << endl;
    return 0;
}
