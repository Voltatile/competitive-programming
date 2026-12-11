#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long

void solve() {
    string s;
    cin >> s;
    unordered_map<char, string> rules = {{'a', "ga"}, {'i', "gi"}, {'u', "gu"}, {'e', "ge"}, {'o', "go"}};
    
    for (size_t i = 0; i < s.size(); i++) {
        if (rules.count(s[i])) {
            if (i + 2 >= s.size() || s.substr(i + 1, 2) != rules[s[i]]) {
                cout << "Sagalagah\n";
                return;
            }
            i += 2;
        }
    }
    cout << "Begenagar\n";
}

// Main Function
int main() {
    fastio;
    ll n;
    cin >> n;
    while (n--) {
        solve();
    }
    return 0;
}
