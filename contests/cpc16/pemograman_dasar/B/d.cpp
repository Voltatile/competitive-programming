#include <iostream>

using namespace std;

int main(){
    int a, b, c;
    cin >> a >> b >> c;
    (a + b > c && a + c > b && b + c > a) ? cout << "segitiga" : cout << "bukan segitiga";
}