#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long


// Main Function
int main() {
    fastio;
    ll n, r, v;
    float maks = 0;
    cin >> n >> r >> v;
    for (size_t i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (v == x){
            cout << -1 << endl;
            return 0;
        }
        maks = max(maks,(float)r/abs(v-x));
    }
    cout << fixed << setprecision(6) << maks << endl;
    return 0;
}
