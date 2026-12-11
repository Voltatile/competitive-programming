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

int main(){
    fastio;
    ll n, k;
    cin >> n >> k;
    vector<ll> P(n);
    deque<ll> vecmax, vecmin;
    for(ll i = 0; i < n; i++) cin >> P[i];

    ll L = 0, ans = 0;
    for(ll i = 0; i < n; i++){
        while(!vecmin.empty() && P[vecmin.back()] >= P[i]) vecmin.pop_back();
        vecmin.push_back(i);
        
        while(!vecmax.empty() && P[vecmax.back()] <= P[i]) vecmax.pop_back();
        vecmax.push_back(i);


        while(P[vecmax.front()] - P[vecmin.front()] > k){
            L++;
            if(vecmin.front() < L) vecmin.pop_front();
            if(vecmax.front() < L) vecmax.pop_front();
        }

        ans = max(ans, i - L + 1);
    }

    cout << ans << endl;
    return 0;
}