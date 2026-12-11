#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll n, q, x, a, b;
    string s;
    cin >> n >> q >> s;
    for (size_t i = 0; i < q; i++)
    {
        cin >> x >> a >> b;
        if (x == 1) swap(s[a-1],s[b-1]);
        else if (x == 2) reverse(s.begin() + a-1, s.begin() + b);
    }
    cout << s;
    return 0;
}
