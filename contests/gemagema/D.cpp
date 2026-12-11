#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main(){
    int N, a, b;
    cin>>N>>a>>b;
    vector<ll> h;
    ll res = 0;
    for (ll i = 0; i < N; i++){
        int x;
        cin>>x;
        h.push_back(x);
    }ll inc = a+b;
    sort(h.begin(), h.end(), greater<ll>());
    for (ll i = 0; i < N-(N+inc)%inc; i+=inc){
        for (ll j = 0;  j< a; j++){
            
            res+=h[i+j];
        }
    } 
    for (ll i = N-(N+inc)%inc; i < N; i++){
        res+=h[i];
    }

    cout<<res;
    
    return 0;
}