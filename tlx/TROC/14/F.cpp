#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    ll n,k;cin>>n>>k;
    vector<ll>h(n);
    for(auto&x:h)cin>>x;
    ll ans=0;
    for(ll g=1;g<n;g++){
        ll d=h[g]-h[g-1];
        ans+=d*min({g,n-g,k});
    }
    cout<<ans<<"\n";
}