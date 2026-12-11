#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    ll n, maks;
    cin >> n;
    ll beli[n+1], jual[n+1];
    for (size_t i = 0; i < n; i++)
    {
        cin >> beli[i];
    }
    for (size_t i = 0; i < n; i++)
    {
        cin >> jual[i];
    }
    ll minbeli = beli[0];
    ll maxjual = jual[2] - beli[0];
    for (size_t i = 0; i < n-2; i++)
    {
        minbeli = min(minbeli, beli[i]);
        maxjual = max(maxjual, jual[i+2] - minbeli);
    }
    cout << ((maxjual > 0) ? to_string(maxjual) : "tidak mungkin") << endl;
    return 0;
}
