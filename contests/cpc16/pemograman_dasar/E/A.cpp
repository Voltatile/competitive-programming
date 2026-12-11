#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function

int jumfac(int x){
    ll ans = 0;
    for (size_t i = 1; i <= x; i++)
    {
        if (x % i == 0) ans++;
    }
    return ans;
}

int main() {
    fastio;
    ll n, ans = 0;
    cin >> n;
    for (size_t i = 1; i <= n; i++)
    {
        ans += jumfac(i);
    }
    cout << ans;
    return 0;
}
