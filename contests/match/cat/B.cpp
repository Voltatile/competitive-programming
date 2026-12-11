#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;
typedef pair<int, int> pi;
typedef pair<ll, ll> pl;
typedef vector<int> vi;
typedef vector<ll> vl;
#define v(x) vector<x>
#define pb push_back
#define trv(x, n) for(auto i = x; i < n; i++)
#define all(x) (x).begin(), (x).end()
#define st first
#define nd second

// Main Function
int main() {
    fastio;
    ll n;
    cin >> n;
    stack<ll> stck;
    for (size_t i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        stck.push(x);

        while (stck.size() >= 2)
        {
            ll top = stck.top();
            stck.pop();

            ll top2 = stck.top();

            if (top != top2) {
                stck.push(top);
                break;
            }
            else {
                stck.pop();
                stck.push(top + top2);
            }
        }
        
    }
    
    cout << ((stck.size() == 1) ? "YA" : "TIDAK");
    
    return 0;
}