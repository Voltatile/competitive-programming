#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 998244353
#define MAX 200000

ll mbuh(ll a, ll b, ll mod) {
    ll res = 1;
    while (b) {
        if (b & 1) 
            res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<int> a(n);
    vector<int> freq(MAX+1, 0);
    for (int i = 0; i < n; i++){
        cin >> a[i];
        freq[a[i]]++;
    }

    vector<ll> dp(MAX+1, 0);
    for (int g = 1; g <= MAX; g++){
        for (int j = g; j <= MAX; j += g){
            dp[g] += freq[j];
        }
    }
    vector<ll> f(MAX+1, 0);
    for (int g = MAX; g >= 1; g--){
        ll F = dp[g] * (dp[g] - 1LL) / 2;
        for (int k = 2; g * k <= MAX; k++){
            F -= f[g * k];
        }
        f[g] = F;
    }
    
    ll res = 1;
    for (int g = 1; g <= MAX; g++){
        if (f[g] > 0) {
            res = (res * mbuh(g, f[g], MOD)) % MOD;
        }
    }
    
    cout << res << "\n";
    return 0;
}
