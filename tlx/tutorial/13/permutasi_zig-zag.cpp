#include <iostream>
using namespace std;

int catat[100];
bool pernah[100];


void permutasi(int kedalaman, int n){
    if (kedalaman >= n){
        bool kondisi = true;
        for (size_t i = 1; i < n-1; i++)
        {
            if (catat[i] > catat[i-1] && catat[i] < catat[i+1]) kondisi = false;
            if (catat[i] < catat[i-1] && catat[i] > catat[i+1]) kondisi = false;
            if (!kondisi) break;
        }
        if (kondisi){
            for (size_t i = 0; i < n; i++)
            {
                cout << catat[i];
            }
            cout << endl;
        }
    }
    else{
        for (size_t i = 1; i <= n; i++)
        {
            if (!pernah[i]){
                pernah[i] = true;
                catat[kedalaman] = i;
                permutasi(kedalaman+1,n);
                pernah[i] = false;
            }
        }
        
    }
}

int main(){
    int n;
    cin >> n;
    permutasi(0, n);

}
