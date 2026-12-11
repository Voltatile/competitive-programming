#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long


// Main Function
int main() {
    fastio;
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<pair<ll, ll>> rnt(n);
        vector<ll> fvec(n);
        for (size_t i = 0; i < n; i++)
        {
            string sa, sb;
            cin >> sa >> sb;
            ll awal = stoll(sa.substr(0, 2)) * 360 + stoll(sa.substr(3, 2)) * 60 + stoll(sa.substr(6, 2));
            ll akhr = stoll(sb.substr(0, 2)) * 360 + stoll(sb.substr(3, 2)) * 60 + stoll(sb.substr(6, 2));
            fvec[i] = awal;
            rnt[i] = {awal, akhr};
        }
        sort(fvec.begin(), fvec.end());
        for (size_t i = 0; i < n; i++)
        {
            auto tl = lower_bound(fvec.begin(), fvec.end(), rnt[i].second);
        }
        
    }
    
    return 0;
}
