#include <iostream>

using namespace std;

int main(){
    int a = 'a' - 'A';
    string S;
    cin >> S;
    for (auto& x : S )
    {
        if (x >= 65 && x <= 90) x += a;
        else if (x >= 97 && x <= 122) x -= a;
    }
    cout << S;
}