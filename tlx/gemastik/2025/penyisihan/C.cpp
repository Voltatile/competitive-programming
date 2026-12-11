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
    ll n, t;
    string s;
    cin >> n >> t;
    cin >> s;
    vector<char> vec(n, '.');
    for (ll i = 0; i < n; i++)
    {
        if (s[i] =='R') {
            if (i + t < n) vec[i+t] = 'X';
        }
        else if (s[i] == 'L') if (i - t >= 0) vec[i-t] = 'X';
    }
    for (auto &x : vec) cout << x;
    return 0;
}