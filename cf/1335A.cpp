#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long

// Main Function
int main() {
    fastio;
    int t;
    cin >> t;
    while (t--)
    {
        ll x;
        cin >> x;
        x -= 1;
        x /= 2;
        cout << x << endl;
    }
    
    return 0;
}
