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

void hori(vector<vector<ll>>& a) {
    vector<vector<ll>> b;
    for (ll i = a.size() - 1;i >= 0 ; i--)
    {
        b.push_back({});
        for (ll j = 0; j < a[0].size(); j++)
        {
            b.back().push_back(a[i][j]);
        }
        
    }
    a = b;
}

void vert(vector<vector<ll>>& a) {
    vector<vector<ll>> b;
    for (ll i = a.size() - 1;i >= 0 ; i--)
    {
        b.push_back({});
        for (ll j = 0; j < a[0].size(); j++)
        {
            b.back().push_back(a[i][j]);
        }
        
    }
    a = b;
}

void degr(vector<vector<ll>>& a) {
    vector<vector<ll>> b;
    for (ll i = a[0].size() - 1;i >= 0 ; i--)
    {
        b.push_back({});
        for (ll j = 0; j < a.size(); j++)
        {
            b.back().push_back(a[j][i]);
        }    
    }
    a = b;
}

// Main Function
int main() {
    fastio;
    ll n, m, x;
    cin >> n >> m >> x;
    vector<vector<ll>> a(n, vector<ll>(m));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
        
    }
    while (x--)
    {
        string s;
        cin >> s;
        if (s == "_") hori(a);
        else if (s == "|") vert(a);
        else if (s == "90") degr(a);
        else if (s == "180") {
            degr(a);
            degr(a);
        }
        else if (s == "270") {
            degr(a);
            degr(a);
            degr(a);
        }

    }
    for (size_t i = 0; i < a.size(); i++)
    {
        for (size_t j = 0; j < a[0].size(); j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}