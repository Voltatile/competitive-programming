#include <iostream>

using namespace std;

int func(int a, int b, int k, int x){
    if (k == 0) return x;
    else return abs(a*func(a,b,k-1,x) + b);
}

int main(){
    int a, b, k, x;
    cin >> a >> b >> k >> x;
    cout << func(a, b, k, x);
}