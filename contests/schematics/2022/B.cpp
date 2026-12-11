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
    
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    if (s1.size() > s2.size()) swap(s1, s2);
    ll len1 = s1.size();
    ll len2 = s2.size();
    vector<ll> pr(len2+1), cr(len2+1);

    for (size_t i = 0; i <= len2; i++) {
        pr[i] = i;
    }
    
    for (size_t i = 1; i <= len1; i++)
    {
        cr[0] = i;
        for (size_t j = 1; j <= len2; j++)
        {
            if (s1[i - 1] == s2[j - 1]) cr[j] = pr[j - 1];
            else {
                cr[j] = min({
                    pr[j] + 1, 
                    cr[j - 1] + 1,
                    pr[j - 1] + 1
                });
            }
        }
        pr = cr;
        
    }

    cout << pr[len2] << endl;
    return 0;
}
