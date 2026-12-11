#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll n, m, l;
    cin >> n >> m >> l;
    for (size_t i = 1; i <= n; i++)
    {
        for (size_t j = 1; j <= m; j++)
        {
            (i <= l || i > n-l || j <= l) ? cout << '*': cout << '.';
        }
        cout << endl;
    }
    
    return 0;
}
