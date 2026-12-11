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
        ll kecil = 1;
        ll besar = n + 1;
        for (size_t i = 0; i < n; i++)
        {
            cout << kecil << " " <<  besar << " " << besar + 1 << " ";
            kecil++;
            besar += 2;
        }
        cout << '\n';
    }
    
    return 0;
}