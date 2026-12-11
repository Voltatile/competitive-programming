#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    ll n, q, x, sum;
    sum = 0;
    cin >> n >> q;
    vector<ll> nilai(n,0);
    for (size_t i = 0; i < n; i++)
    {
        cin >> nilai[i];
        sum += nilai[i];
    }
    sort(nilai.begin(), nilai.end(), greater<ll>());
    vector<ll> jumlah(n,0);
    jumlah[0] = sum;
    for (size_t i = 1; i < n; i++)
    {
        for (size_t j = i; j <= n; j += i+1)
        {
            jumlah[i] += (nilai[j]/2);
        }
    }
    
    while (q--)
    {
        cin >> x;
        if (x > n) cout << sum << endl;
        else{
            cout << sum - jumlah[x-1] << endl;
        }
    }
    return 0;
}
