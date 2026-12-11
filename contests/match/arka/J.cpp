#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
const int maks = 1000000;
const ll MOD = 1000000007;
 
vector<int> spf(maks+1, 0);
 
void sieve(){
    for (int i = 1; i <= maks; i++) spf[i] = i;
    for (int i = 2; i * i <= maks; i++){
        if (spf[i] == i){
            for (int j = i*i; j <= maks; j += i){
                if (spf[j] == j)
                    spf[j] = i;
            }
        }
    }
}
 
ll modExp(ll a, ll b, ll m) {
    if(b == 0) return 1;
    ll half = modExp(a, b / 2, m);
    ll res = (half * half) % m;
    if(b & 1) res = (res * a) % m;
    return res;
}
 
ll modInv(ll a, ll m) {
    return modExp(a, m - 2, m);
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    sieve();
    int n; 
    cin >> n;
    vector<int> A(n+1);
    for (int i = 1; i <= n; i++){
        cin >> A[i];
    }
    unordered_map<int, vector<pair<int,int>>> mp;
    for (int i = 1; i <= n; i++){
        int x = A[i];
        while(x > 1){
            int p = spf[x], cnt = 0;
            while(x % p == 0){
                cnt++;
                x /= p;
            }
            mp[p].push_back({i, cnt});
        }
    }
    ll tot = (ll)n * (n + 1) / 2;
    ll ans = 1;
    for(auto &e : mp){
        int p = e.first;
        auto &v = e.second;
        sort(v.begin(), v.end(), [](auto &a, auto &b){ return a.first < b.first; });
        ll sTot = 0;
        for(auto &pr : v){
            int idx = pr.first, exp = pr.second;
            sTot += (ll)exp * idx * (n - idx + 1);
        }
        ll z = 0, prev = 0;
        for(auto &pr : v){
            int idx = pr.first;
            int L = idx - prev - 1;
            if(L > 0) z += (ll)L * (L + 1) / 2;
            prev = idx;
        }
        int L = n - prev;
        if(L > 0) z += (ll)L * (L + 1) / 2;
        ll C = tot - z;
        ll T = sTot - C;
        T %= (MOD - 1);
        C %= (MOD - 1);
        ll contrib = (modExp(p, (T + MOD - 1) % (MOD - 1), MOD) * modExp(p - 1, C, MOD)) % MOD;
        ans = (ans * contrib) % MOD;
    }
    cout << ans % MOD << "\n";
    return 0;
}
