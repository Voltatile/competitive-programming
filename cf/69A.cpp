#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;

// Main Function
int main() {
    fastio;
    int n, ansx = 0 , ansy = 0, ansz = 0;
    cin >> n;
    while (n--)
    {
        int x, y, z;
        cin >> x >> y >> z;
        ansx += x;
        ansy += y;
        ansz += z;        
    }
    if (ansx == 0 && ansy == 0 && ansz == 0) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;
}
