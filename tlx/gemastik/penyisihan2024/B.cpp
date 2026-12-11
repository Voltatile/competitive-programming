#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    ll n, L, x;
    cin >> n >> L;
    vector<ll> ans;
    ans.push_back(L);
    while (n--)
    {
        cin >> x;
        ans.insert(ans.begin() + x , ans[x-1]/2);
        ans[x-1] = ans[x-1]/2;
    }
    for (auto &x : ans) cout << x << " ";
    return 0;
}
