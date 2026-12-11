#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll unsigned long
// Main Function
int main() {
    fastio;
    ll n;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        string s;
        bool palindrom = true;
        cin >> s;
        ll len = s.length();
        for (size_t j = 0; j < len/2; j++)
        {
            if (s[j] != s[len-j-1]){
                palindrom = false;
                break;
            }
        }
        (palindrom) ? cout << "palindrom" : cout << "bukan palindrom";
        cout << endl;
    }
    
    return 0;
}
