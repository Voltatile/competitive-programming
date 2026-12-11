#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    ll n, x, maks, maks2 = INT_MIN, mins;
    cin >> n;
    ll arr[n+1];
    for (size_t i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr+n, greater<ll>());
    maks = arr[0];
    mins = arr[n-1];
    for (size_t i = 0; i < n-1; i++)
    {
        if (arr[i] - arr[i+1] > maks2){
            maks2 = arr[i] - arr[i+1];
        }
    }
    
    cout << maks2 << endl << maks - mins << endl;
    
    return 0;
}
