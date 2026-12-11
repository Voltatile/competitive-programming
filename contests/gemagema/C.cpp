#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() {
    ll n, t;
    cin >> n >> t;
    string s;
    vector <char> res(n);
    for (int i = 0; i < n; i++){
        res[i]='.';
    }
    
    cin >> s;
    for (int i = 0; i < s.size(); i++){
        if(s[i]=='R'&& i+t<=n-1){
            res[i+t]='X';
        }else if(s[i]=='L'&& i-t>=0){
            res[i-t]='X';
        }
    }
    for(auto i : res){
        cout<<i;
    }
    
    
    return 0;
}
