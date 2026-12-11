#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
const ll mod = 998244353;
 
ll pangkat(ll a, ll b, ll m) {
    if(b == 0) return 1;
    ll half = pangkat(a, b/2, m);
    ll res = (half * half) % m;
    if(b & 1) res = (res * a) % m;
    return res;
}
 
ll modInv(ll a, ll m) {
    return pangkat(a, m-2, m);
}
 
void ntt(vector<ll>& a, bool invt) {
    int n = a.size();
    for (int i = 1, j = 0; i < n; i++){
        int bit = n >> 1;
        for(; j & bit; bit >>= 1)
            j ^= bit;
        j ^= bit;
        if(i < j) swap(a[i], a[j]);
    }
    for (int len = 2; len <= n; len <<= 1) {
        ll wlen = pangkat(3, (mod - 1) / len, mod);
        if(invt) wlen = modInv(wlen, mod);
        for (int i = 0; i < n; i += len) {
            ll w = 1;
            for (int j = 0; j < len/2; j++){
                ll u = a[i+j], v = (a[i+j+len/2] * w) % mod;
                a[i+j] = (u + v) % mod;
                a[i+j+len/2] = (u - v + mod) % mod;
                w = (w * wlen) % mod;
            }
        }
    }
    if(invt){
        ll invn = modInv(n, mod);
        for (int i = 0; i < n; i++)
            a[i] = (a[i] * invn) % mod;
    }
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, K; 
    ll m;
    cin >> n >> m >> K;
    int P = 1 << K;
    vector<ll> A(n+1);
    ll S = 0;
    for (int i = 1; i <= n; i++){
        cin >> A[i];
        S = (S + A[i]) % mod;
    }
    ll invS = modInv(S, mod);
    vector<ll> poly(P, 0);
    for (int i = 1; i <= n; i++){
        if(i < P)
            poly[i] = (A[i] % mod) * invS % mod;
        else
            poly[i % P] = (poly[i % P] + (A[i] % mod) * invS) % mod;
    }
    ntt(poly, false);
    for (int i = 0; i < P; i++){
        poly[i] = pangkat(poly[i], m, mod);
    }
    ntt(poly, true);
    vector<ll> res(P, 0);
    for (int j = 1; j < P; j++){
        res[j-1] = poly[j] % mod;
    }
    res[P-1] = poly[0] % mod;
    for (int i = 0; i < P; i++){
        cout << res[i] << " ";
    }
    cout << "\n";
    return 0;
}
