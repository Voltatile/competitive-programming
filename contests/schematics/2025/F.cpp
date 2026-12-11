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
    ll n;
    cin>>n;
    for(ll i = 0; i < n; i++){
        double R, x1, y1, x2, y2;
        cin>>R>>x1>>y1>>x2>>y2;
        double jp, siny, cosx, D, r;
        jp = sqrt(pow(x1-x2,2)+pow(y1-y2,2));
        siny = (y1-y2)/jp;
        cosx = (x1-x2)/jp;
        float compjp = jp, compr = r;
        if(jp>=R){
            cout<<fixed<<setprecision(10)<<R<<" "<<x1<<" "<<y1<<'\n';
        }
        else if(x1 == x2 && y1 == y2){
            cout<<fixed<<setprecision(10)<<R/2.0<<'\n';
        }
        else
        { 
            D = jp + R;
            r = D/2.0;
            double xNew = x2 + r * cosx;
            double yNew = y2 + r*siny;
            cout<<fixed<<setprecision(10)<<r<<" "<<xNew<<" "<<yNew<<'\n'; 
        }
    }
    return 0;
}