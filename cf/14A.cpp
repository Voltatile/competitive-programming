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
    ll n, d;
    cin >> n >> d;
    string s;
    cin >> s;
    ll ans = 0;
    bool isTrue = true;
    for (ll i = 0; i < n - 1 && isTrue; i++)
    {
        isTrue = false;
        for (ll j = min(i + d, n - 1); j > i; j--)
        {
            if (s[j] == '1') {
                isTrue = true;
                i = j - 1;
                ans++;
                break;
            }
        }
    }
    cout << (isTrue ? ans : -1) << endl;
    return 0;
}