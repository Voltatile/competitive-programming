#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll a, b, x, y;
    cin >> a >> b >> x >> y;
    while (x <= y)
    {
        cout << x << endl;
        x = a*x + b;
    }
    
    return 0;
}
