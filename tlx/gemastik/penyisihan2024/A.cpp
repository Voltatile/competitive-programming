#include <bits/stdc++.h> 
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0)

#define ll long long
// Main Function
int main() {
    fastio;
    ll a, b, c, d, count;
    cin >> a >> b >> c >> d;
    if (b == 0 and c == 0){
        count = ceil((a+d)/3.0);
    }
    else if (b == 0){
        a += c;
        count = ceil(a/3.0) + ceil(d/3.0);
    }
    else if (c == 0){
        b += d;
        count = ceil(a/3.0) + ceil((b)/3.0);
    }
    else{
        count = ceil(a/3.0) + ceil((b+c)/3.0) + ceil(d/3.0);
    }
    cout << count;
    return 0;
}
