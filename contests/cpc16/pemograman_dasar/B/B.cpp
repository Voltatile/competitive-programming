#include <iostream>

using namespace std;

int main(){
    string x;
    cin >>  x;
    if (x[0] == 48) cout << "nol";
    if (x[0] >= 49 && x[0] <= 57) cout << "bilangan bulat positif";
    if (x[0] != 48 && x[0] == '-') cout << "bilangan bulat negatif";
    if (x[0] >= 'a' && x[0] <= 'z') cout << "kata";
}