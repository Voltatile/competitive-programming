#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    map<char, ll> abjad;
    ll n, m, ans = 0;
    string a, b;
    cin >> n >> m;
    cin >> a >> b;
    ll lena = a.length();
    ll lenb = b.length();
    for (size_t i = 0; i < lenb; i++)
    {
        abjad[b[i]]++;
    }
    
    
    if (lena >= lenb){
        for (size_t i = 0; i <= lena - lenb; i++)
        {
            if (lenb > 1){
                map<char, ll> cek;
                for (size_t j = 0; j < lenb; j++)
                {
                    if (a[i+j] == b[j]) cek[b[j]]++;
                }
                
            }
            else if (a[i] == b[0]) ans++;
        }
    }
    cout << ans;
    return 0;
}
