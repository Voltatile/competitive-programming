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
#define trv2(x, n) for(auto j = x; j < n; j++)
#define all(x) (x).begin(), (x).end()
#define st first
#define nd second

// Main Function
int main() {
    fastio;
    ll n;
    cin >> n;
    trv(0, n) {
        string s;
        cin >> s;
        trv2(0, s.size()) {
            if (s[j] == 'c') {
                if (j + 1 < s.size() && s[j + 1] == 'h') {
                    cout << 'c';
                    j++;
                } 
                else if (j + 1 < s.size() && string("eiy").find(s[j + 1]) != string::npos) {
                    cout << 's';
                } 
                else if (j + 1 == s.size() || 
                         string("aou").find(s[j + 1]) != string::npos ||
                         (string("aeiouhy").find(s[j + 1]) == string::npos)) {
                    cout << 'k';
                }
            } else {
                cout << s[j];
            }
        }

        cout << '\n';
    }
    return 0;
}