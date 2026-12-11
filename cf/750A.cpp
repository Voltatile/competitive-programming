#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long

// Main Function
int main() {    
    fastio;
    ll n, k;
    cin >> n >> k;
    ll sisa = 240 - k;
    ll spent = 0;
    ll ans = 0;
    for (int i = 1; i <= n; i++)
    {
        spent += 5 * i;
        if (spent <= sisa) {
            ++ans;
        }
        else {
            break;
        }
    }
    
    
    cout << ans;
    return 0;
}
