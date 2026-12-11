#include <iostream>

using namespace std;

int fac(int x){
    if (x==1) return 1;
    else if (x % 2 == 0) return (x/2) * fac(x-1);
    else return (x) * fac(x-1);

}

int main(){
    int n;
    cin >> n;
    cout << fac(n);
}