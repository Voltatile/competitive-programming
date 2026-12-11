#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    string s;
    while (cin >> s)
    {
        ll ans = 0;
        ll len = s.length();
        string abjad = s;
        sort(abjad.begin(), abjad.end());
        map<char, ll> sm;
        for (size_t i = 0; i < len; i++)
        {
            sm[s[i]] = i;
        }
        for (size_t i = 0; i < len; i++)
        {
            if (s[i] != abjad[i]){
                swap(s[i], s[sm[abjad[i]]]);
                swap(sm[abjad[i]], sm[s[sm[abjad[i]]]]);
                ans++;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
