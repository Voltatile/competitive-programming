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
        ll n, ans = 0;
        cin >> n;
        string a, b;
        cin >> a >> b;
        for (size_t i = 0; i < n; i++)
        {
            if (b[i] == '1') {
                if (a[i] == '0') {
                    ans++;
                }
                else if (i > 0 && a[i-1] == '1') {
                    ans++;
                    a[i-1] = '0';
                }
                else if (i < n && a[i+1] == '1') {
                    ans++;
                    a[i+1] = '0';
                }
            }
        }
        
        cout << ans << endl;
    }
    
    return 0;
}