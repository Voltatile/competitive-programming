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
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        ll a = 0, b = 0;
        while(n % 3 == 0) {
            a++;
            n /= 3;
        }
        while (n % 2 == 0) {
            b++;
            n /= 2;
        }
        if (n != 1) {
            cout << -1 << endl;
        }
        else {
            if (b > a) {
                cout << -1 << endl;
            }
            else {
                cout << a + (a - b) << endl;
            }
        }
    }
       
    return 0;
}