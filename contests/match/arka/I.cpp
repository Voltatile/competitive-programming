#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, k;
    cin >> n >> k;

    if (n == k || (k >= 0 && n % 2 == k % 2 && n >= k) || (k < 0 && n + k > 0 && abs(k) % 2 == n % 2)) {
        cout << "YES";
    }
    else {
        cout << "NO";
    }

    return 0;
}
