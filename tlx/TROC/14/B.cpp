#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long


// Main Function
int main() {
    fastio;
    ll n, m;
    cin >> n >> m;
    for (size_t i = 0; i < n; i++)
    {
        for (size_t j = 0; j < m; j++)
        {
            cout << ((j % 2 == 0) ? 'W' : 'B');
        }
        cout << endl;
    }
    
    return 0;
}
