#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    ll n, a, b;
    cin >> n >> a >> b;
    cout << n/a + n/b - n/((a*b)/gcd(a,b));
    return 0;
}
