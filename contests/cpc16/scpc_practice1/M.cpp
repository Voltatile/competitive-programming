#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll a, b;
    cin >> a >> b;
    (b >= 2*a) ? cout << "Ya" : cout << "Tidak";
    cout << endl;
    return 0;
}
