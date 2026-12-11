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

const ll total_prima = 11000;
vector<ll> prima;

void sieve() {
    vector<bool> IsPrima(total_prima, true);
    IsPrima[0] = false;
    IsPrima[1] = false;

    prima.push_back(1);

    for (size_t i = 2; i <= total_prima; i++)
    {
        if (IsPrima[i]) {
            prima.push_back(i);
            for (size_t j = i * 2; j <= total_prima; j += i)
            {
                IsPrima[j] = false;
            }
            
        }
    }
    
}

// Main Function
int main() {
    fastio;
    sieve();
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        for (size_t i = 1; i <= n; i++)
        {
            cout << prima[i - 1] * prima[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}