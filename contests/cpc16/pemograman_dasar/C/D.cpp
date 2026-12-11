#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll n, max = 0, x;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> x;
        if (max < x) max = x;
    }
    cout << max;
    return 0;
}
