#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

typedef long long ll;

// Main Function
int main() {
    fastio;
    int a, b;
    cin >> a >> b;
    cout << min(a, b) << " " << abs(a-b)/2;
    return 0;
}
