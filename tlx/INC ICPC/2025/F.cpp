#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string X_str;
    long long L, R;
    cin >> X_str >> L >> R;
    
    // Parse X and convert to fraction p/q
    long long p, q;
    size_t dot_pos = X_str.find('.');
    
    if (dot_pos == string::npos) {
        // No decimal point - X is an integer
        p = stoll(X_str);
        q = 1;
    } else {
        // Has decimal point
        string before_dot = X_str.substr(0, dot_pos);
        string after_dot = X_str.substr(dot_pos + 1);
        
        // Convert to fraction
        // Example: 8.6 = 86/10
        long long whole = (before_dot.empty() || before_dot == "0") ? 0 : stoll(before_dot);
        long long decimal_part = stoll(after_dot);
        long long decimal_places = after_dot.length();
        
        q = 1;
        for (int i = 0; i < decimal_places; i++) {
            q *= 10;
        }
        p = whole * q + decimal_part;
        
        // Simplify fraction
        long long g = gcd(p, q);
        p /= g;
        q /= g;
    }
    
    // k = denominator, total = numerator
    long long k = q;
    long long total = p;
    
    // Check if it's possible
    long long min_sum = k * L;
    long long max_sum = k * R;
    
    if (total < min_sum || total > max_sum) {
        cout << -1 << endl;
        return 0;
    }
    
    // Construct the rating list
    vector<long long> ratings(k, L);
    long long remaining = total - min_sum;
    
    // Greedily fill from left to right
    for (int i = 0; i < k && remaining > 0; i++) {
        long long increase = min(remaining, R - L);
        ratings[i] += increase;
        remaining -= increase;
    }
    
    // Output
    cout << k << endl;
    for (int i = 0; i < k; i++) {
        if (i > 0) cout << " ";
        cout << ratings[i];
    }
    cout << endl;
    
    return 0;
}