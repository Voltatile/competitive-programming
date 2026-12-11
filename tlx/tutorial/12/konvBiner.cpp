#include <iostream>
#include <string>

using namespace std;

void func(int n){
    if (n <= 1) cout << to_string(n%2);
    else {
        func(n/2);
        cout << to_string(n%2);
    };
}

int main(){
    int n;
    cin >> n;
    func(n);
}