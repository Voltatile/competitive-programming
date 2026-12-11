#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    ll n, m, x, y, ans = 0;
    cin >> n >> m;
    if (m == 0){
        cout << 1 << endl;
        return 0;
    }
    vector<ll> vec[150];
    for (size_t i = 0; i < m; i++)
    {
        cin >> x >> y;
        vec[x].push_back(y);
        vec[y].push_back(x);
    }
    ll solo = 0;
    ll view[150];
    memset(view, 0, sizeof view);
    for (size_t i = 1; i <= n; i++)
    {
        if (vec[i].size() == 0) solo++;
        if (vec[i].size() == 0 || view[i]) continue;
        stack<ll> stk;
        stk.push(i);
        while (!stk.empty())
        {
            ll now = stk.top();
            stk.pop();
            if (view[now]) continue;
            view[now] = 1;
            for (auto& x : vec[now])
            {
                stk.push(x);
            }
        }
        ans++;   
    }

    cout << ans + ((solo > 1 )? 1 : 0) << endl;
    return 0;
}
