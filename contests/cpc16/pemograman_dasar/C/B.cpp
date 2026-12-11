#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll a, b, c, x, langkah = 1;
    cin >> a >> b >> c >> x;
    ll z = (a*x+b)%c;
    while (z != x)
    {
        z = (a*z + b) % c;
        langkah++;
    }
    cout << langkah;
    return 0;
}
