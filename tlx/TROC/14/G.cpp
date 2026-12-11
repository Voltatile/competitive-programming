#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int n;ll D;cin>>n>>D;
    vector<ll>T(n),R(n),C(n);
    for(int i=0;i<n;i++)cin>>T[i]>>R[i]>>C[i];
    ll goal=D;
    for(int i=n-1;i>=0;i--){
        if(T[i]+C[i]>goal)goal=T[i]-1;
        else if(T[i]+C[i]+R[i]>goal)goal-=C[i];
    }
    cout<<goal<<"\n";
}