#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll n, arr[101];
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (size_t i = 0; i < n/2; i++)
    {
        cout << arr[i] << " " << arr[n-i-1] << " ";
    }
    if (n % 2 == 1) cout << arr[(n/2)];
    return 0;
}
