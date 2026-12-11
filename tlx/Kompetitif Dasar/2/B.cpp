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
    ll i = 2;
    while (n > 1)
    {
        if (n % i == 0) {
            cout << i;
            ll cnt = 0;
            while (n % i == 0)
            {
                cnt++;
                n /= i;
            }
            if (cnt > 1) cout << "^" << cnt;
            cout << " ";
            if (n > 1) cout << "x" << " ";
        }
        i++;
    }
    
    
       
    return 0;
}