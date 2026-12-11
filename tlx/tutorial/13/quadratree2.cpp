#include <iostream>
#include <vector>
using namespace std;

int jumjawaban, r,c, matriks[130][130];
vector<string> kotak;

void quadtree(int r, int c, int k, auto& x, int len){
    if (len >= x.length()){
        for (size_t i = r; i < r+k; i++)
        {
            for (size_t ii = c; ii < c+k; ii++)
            {
                matriks[i][ii] = 1;
            }
        }
        
    }
    else{
        if (x[len] == '0') quadtree(r, c, k/2, x, len+1);
        else if (x[len] == '1') quadtree(r, c+(k/2), k/2, x, len+1);
        else if (x[len] == '2') quadtree(r+(k/2), c, k/2, x, len+1);
        else if (x[len] == '3') quadtree(r+(k/2), c+(k/2), k/2, x, len+1);
    }
}

int main(){ 
    cin >> jumjawaban;
    for (size_t i = 0; i < jumjawaban; i++)
    {
        string x;
        cin >> x;
        kotak.push_back(x.substr(1));
    }
    cin >> r >> c;
    // Menentukan dimensi matriks 2^p
    int maxrc = max(r,c);
    int pow2 = 1;
    while (pow2 < maxrc){
        pow2 *= 2;
    }
    // -------------------------------
    // Insiasi
    for (size_t i = 0; i < pow2; i++)
    {
        for (size_t ii = 0; ii < pow2; ii++)
        {
            matriks[i][ii] = 0;
        }
    }
    // ----------
    for (auto& x : kotak){
        quadtree(0, 0, pow2, x, 0);
    }
    // print
    for (size_t i = 0; i < r; i++)
    {
        for (size_t ii = 0; ii < c; ii++)
        {
            cout << matriks[i][ii] << " ";
        }
        cout << endl;
    }
    
}