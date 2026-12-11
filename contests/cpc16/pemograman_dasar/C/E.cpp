#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll n, x, ans = 0;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        for (size_t ii = 0; ii < n; ii++)
        {
            cin >> x;
            if (i == ii) ans += x;
        }
    }
    cout << ans;
    return 0;
}
