#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int n;cin>>n;
    for(int i=0,x;i<n;i++)cin>>x;
    if(n==1){cout<<0<<"\n";return 0;}
    int k=n/2+1;
    string s="G";
    for(int i=1;i<k;i++)s+="LG";
    cout<<s.size()<<"\n"<<s<<"\n";
}