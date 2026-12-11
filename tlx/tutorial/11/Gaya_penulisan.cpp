#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin >> s;
    for (size_t i = 0; i < s.size(); i++)
    {
        if (s[i] >= 65 && s[i] <= 90){
            s[i] += 'a' - 'A';
            s.insert(i, "_");
        }
        else if (s[i] == '_'){
            s.erase(i, 1);
            s[i] -= 'a' - 'A';
        }
    }
    cout << s;
}