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
        int y = 0;
        stack<ll> stc;
        while (x)
        {
            if (x % 10 != 0) {
                stc.push((x % 10) * pow(10,y));
            }
            x /= 10;
            y++;
        }
        cout << stc.size() << endl;
        while (!stc.empty()) {
            cout << stc.top() << " ";
            stc.pop();
        }
        cout << endl;
    }
    
    return 0;
}
