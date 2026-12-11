#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    set<ll> key;
    ll n, k, x;
    cin >> n >> k;
    for (size_t i = 0; i < k; i++)
    {
        cin >> x;
        key.insert(x);
    }
    for (size_t i = 1; i <= n; i++)
    {
        if (key.find(i) == key.end()) cout << i << " ";
    }
    
    return 0;
}
