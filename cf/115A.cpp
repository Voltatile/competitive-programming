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
        string a, b;
        cin >> n;
        cin >> a >> b;
        bool isTrue = true;
        for (size_t i = 0; i < n && isTrue; i++)
        {
            if (a[i] == '1' && b[i] == '1') isTrue = false;
        }
        cout << (isTrue && b[n-1] == '0' ? "YES" : "NO") << endl;
    }
    
    return 0;
}