#include <iostream>

using namespace std;

int m, n, t = 0, matriks[50][50];
bool visited[50][50];

void jawbreaker(int b, int k, int& x){
    if (matriks[b][k] == x && !visited[b][k]){
        visited[b][k] = true;
        t++;
        jawbreaker(b-1,k,x);
        jawbreaker(b+1,k,x);
        jawbreaker(b,k-1,x);
        jawbreaker(b,k+1,x);
    }
}

int main(){
    cin >> m >> n;
    for (size_t i = 0; i < m; i++)
    {
        for (size_t ii = 0; ii < n; ii++)
        {
            cin >> matriks[i][ii];
        }
    }
    for (size_t i = 0; i < m; i++)
    {
        for (size_t ii = 0; ii < n; ii++)
        {
            visited[i][ii] = 0;
        }
    }
    int b, k;
    cin >> b >> k;
    jawbreaker(b, k, matriks[b][k]);
    cout << t * (t - 1);
}