#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;
typedef pair<int, int> pi;
typedef pair<ll, ll> pl;
typedef vector<int> vi;
typedef vector<ll> vl;
#define v(x) vector<x>
#define pb push_back
#define trv(x, n) for(auto i = x; i < n; i++)
#define all(x) (x).begin(), (x).end()
#define st first
#define nd second

// Main Function
int main() {
    fastio;
    ll t;
    cin>>t;
    for(ll i=0; i<t; i++){
        ll s, n, m, sumb=0, sumc=0, sumd=0, res = 0;
        vl b, c, d;
        cin>>n>>s;
        cin>>m;
        ll arit = (m*m+m)/2;
        for(ll j=0; j<n; j++){
            ll x;
            cin>>x;
            b.push_back(x);
            sumb+=x;
        }for(ll j=0; j<n; j++){
            ll x;
            cin>>x;
            c.push_back(x);
            sumc+=x;
        }for(ll j=0; j<n; j++){
            ll x;
            cin>>x;
            d.push_back(x);
            sumd+=x;
        }
        cout<<sumb<<" "<<sumc<<" "<<sumd<<"\n";
        vl sum = {sumb, sumc, sumd};
        sort(sum.begin(), sum.end());
        if(sum[0]==sumb){
            res = sumd + sumc;
            sort(b.begin(), b.end(), greater<ll>());
            for(ll k = 0; k < s-1; k++){
                cout<<b[i]<<" ";
                res+=b[i];
            }
            res++;
        }else if(sum[0]==sumc){
            res = sumd + sumb;
            sort(c.begin(), c.end(), greater<ll>());
            for(ll k = 0; k < s-1; k++){
                res+=c[i];
            }
            res++;
        }else if(sum[0]==sumd){
            res = sumb + sumc;
            sort(d.begin(), d.end(), greater<ll>());
            for(ll k = 0; k < s-1; k++){
                res+=d[i];
            }
            res++;
        }
        cout<<res<<" "<<arit<<" "<<m<<endl;
        ll ans = res/arit;
        ll copy = res%arit;
        for(ll j = m; j > 0; j--){
            if(copy>0){
                ans++;
                copy-=j;
            }
        }
        cout<<ans<<'\n';
    }
        

    
    return 0;
}