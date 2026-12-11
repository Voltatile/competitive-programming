#include <iostream>

using namespace std;

int func(string& s, int start, int end){
    if (start >= end) return true;
    if (s[start] != s[end]) return false;
    return func(s, start + 1, end - 1);
}

int main(){
    string s;
    cin >> s;
    if (func(s, 0, s.length()-1)){
        cout << "YA";
    }
    else cout << "BUKAN";
}