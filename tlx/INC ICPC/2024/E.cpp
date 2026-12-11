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
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        vector<int> st;
        int res = 0;

        for (char x : s) {
            st.pb((x - '0') % 3);

            while ((int)st.size() >= 3) {
                int n = st.size();
                int a = st[n - 3];
                int b = st[n - 2];
                int c = st[n - 1];

                if ((a + b + c) % 3 == 0) {
                    st.erase(st.end() - 2);
                    res++;
                } else break;
            }
        }

        cout << (res % 2 ? "Anda" : "Kamu") << '\n';
    }

    return 0;
}