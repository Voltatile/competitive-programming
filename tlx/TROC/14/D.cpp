#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;

int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int n;cin>>n;
    vector<ull>a(n);ull t=0;
    for(auto&x:a)cin>>x,t^=x;
    ull ans=t;
    for(ull v:a){
        ull r=t^v,c=r&v;
        c|=c>>1;c|=c>>2;c|=c>>4;c|=c>>8;c|=c>>16;c|=c>>32;
        ans=max(ans,(r^v)|c);
    }
    cout<<ans<<"\n";
}