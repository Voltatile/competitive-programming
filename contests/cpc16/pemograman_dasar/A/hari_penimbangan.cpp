#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;
    double rerata = (a+b+c+d+e+f)/6.0;
    cout << fixed << setprecision(6) << rerata;
}