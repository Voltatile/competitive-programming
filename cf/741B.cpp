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

vector<bool> p(101, true);

int one(string s) {
    for (auto &x : s) {
        if (!(p[x - '0'])) {
            cout << 1 << endl;
            cout << x << endl;
            return 1;
        }
    }
    return 0;
}

int two(string s) {
    ll n = s.size();
    for (ll i = 0; i < n; i++) {
        for (ll j = i + 1; j < n; j++) {
            if (!p[(s[i] - '0') * 10 + (s[j] - '0')]) {
                cout << 2 << endl;
                cout << s[i] << s[j] << endl;
                return 1;
            }
        }
    }
    return 0;
}

// Main Function
int main() {
    fastio;
    p[1] = p[0] = false;
    for (size_t i = 2; i * 1 <= 100; i++)
    {
        if (p[i] == true) {
            ll srt = i + i;
            while (srt <= 100) {
                p[srt] = false;
                srt += i; 
            }
        }
    }
    
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        string s;
        cin >> n >> s;
        if (one(s)) {

        }
        else {
            two(s);
        }

    }
    
    return 0;
}