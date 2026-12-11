#include <bits/stdc++.h>
using namespace std;

int m[130][130];
int jumJawaban;
string jawaban[128*128];

bool homogen(int r, int c, int k){
    int val = m[r][c];
    bool ans = true;
    for (size_t i = r; i < r+k; i++)
    {
        if (!ans) break;
        for (size_t ii = c; ii < c+k; ii++)
        {
            if (!ans) break;
            if (m[i][ii] != val) ans = false; 
        }
    }
    return ans;
} 

void quadtree(int r, int c, int k, string s){
    if (homogen(r,c,k)){
        if (m[r][c] == 1){
            jawaban[jumJawaban] = "1" + s;
            jumJawaban++;
        }
    }
    else
    {
        quadtree(r, c, k/2, s+"0");
        quadtree(r, c+(k/2), k/2, s+"1");
        quadtree(r+(k/2), c, k/2, s+"2");
        quadtree(r+(k/2), c+(k/2), k/2, s+"3");
    }
}

int main(){
    int r, c;
    cin >> r >> c;

    // cari 2^p
    int max_rc = max(r,c);
    int pow2 = 1;
    while (pow2 < max_rc){
        pow2 *= 2;
    }
    // Insialsiasi
    for (size_t i = 0; i < pow2; i++)
    {
        for (size_t ii = 0; ii < pow2; ii++)
        {
            m[i][ii] = 0;
        } 
    }
    //Masukan
    for (size_t i = 0; i < r; i++)
    {
        for (size_t ii = 0; ii < c; ii++)
        {
            cin >> m[i][ii];
        }
    }
    // Jawaban
    jumJawaban = 0;
    quadtree(0,0,pow2, "");

    cout << jumJawaban << endl;
    for (auto& jawab : jawaban) cout << jawab << endl;
}