#include <bits/stdc++.h>
using namespace std;

int catat[100] = {0};


void pola(int kedalaman, int n, int k){
    if (kedalaman >= k){
        for (size_t i = 0; i < k; i++)
        {
            cout << catat[i] << " ";
        }
        cout << endl;
    }
    else{
        for (size_t i = 1; i <= n; i++)
        {
            if (catat[kedalaman - 1] >= i) continue;
            catat[kedalaman] = i;
            pola(kedalaman+1, n,k);
        }
        
    }
}

int main(){
    int n, k;
    cin >> n >> k;
    pola(0, n, k);

}
