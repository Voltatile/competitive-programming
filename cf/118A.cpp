#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;

// Main Function
int main() {
    fastio;
    string c = "aoyeui";
    string s;
    cin >> s;
    for (char& x : s) {
        if (c.find(tolower(x)) == string::npos) cout << "." << char(tolower(x));
    }
    return 0;
}
