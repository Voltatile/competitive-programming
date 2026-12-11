#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    vector<ll> arr;
    ll n, x;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> x;
        arr.push_back(x);
    }
    while (n--)
    {
        cout << arr[n] << endl;
    }
    
    return 0;
}
