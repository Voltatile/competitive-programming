#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    ll n, m, k;
    cin >> n >> m >> k;
    unordered_set<string> set;
    for (size_t i = 0; i < m; i++)
    {
        string tim,ins; cin >> tim >> ins;
        if (set.find(ins) == set.end()) set.insert(ins);
    }
    vector<string> ticket;
    while (m < n && ticket.size() < k)
    {
        string tim,ins; cin >> tim >> ins;
        if (set.find(ins) == set.end()){
            set.insert(ins);
            ticket.push_back(tim);
        }
        m++;
    }
    cout << ticket.size() << endl;
    for (auto& x : ticket) cout << x << endl;
    return 0;
}
