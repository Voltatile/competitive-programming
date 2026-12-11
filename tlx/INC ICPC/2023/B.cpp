#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function

ll n;

ll solve(vector<ll>* vec, ll m, ll k, ll maks){
    if ((m <= 0 && k == 0) || (maks >= n)){
        return maks;
    }
    else{
        if ((*vec)[maks] <= m && k > 0){
            return max(solve(vec, m, k - 1, maks + 1),solve(vec, m - (*vec)[maks], k, maks + 1));   
        }
        else if (k > 0){
            return max(solve(vec, m, k - 1, maks + 1),0ll);
        }
        if ((*vec)[maks] <= m){
            return max(0ll,solve(vec, m - (*vec)[maks], k, maks + 1));   
        }
        else return maks;
    }
}


int main() {
    fastio;
    ll m, k;
    cin >> n >> m >> k;
    vector<ll> vec(n,0);
    for (size_t i = 0; i < n; i++)
    {
        cin >> vec[i];
    }
    cout << solve(&vec, m, k, 0);
    return 0;
}
