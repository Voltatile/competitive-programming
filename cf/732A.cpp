#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;

// Main Function
int main() {
    fastio;
    int k, r;
    cin >> k >> r;

    int ans = 1;
    while ((k*ans) % 10 != r || (k*ans) % 10 != 0)
    {
        ans++;
    }
    
    cout << ans << endl;
    return 0;
}
