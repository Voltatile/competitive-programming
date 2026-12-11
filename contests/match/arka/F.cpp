#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    ll a, b;
    cin >> x >> a >> b;
    string arka, vidia;
    cin >> arka >> vidia;
    
    vector<ll> ans(x, -1);
    
    for (int j = 0; j < x; j++){
        ll HP = a; 
        int turn = -1;
        for (int i = 0; i < x; i++){
            HP += b;
            char atkA = arka[i];
            char atkv = vidia[i];
            if (i == j) {
                atkv = (atkv == '#') ? '.' : '#';
            }
            if (atkA == atkv){
                if (atkA == '#'){
                    HP -= 3 * b;
                } else {
                    HP = HP / 2;
                }
            }
            if (HP <= 0){
                turn = i + 1;
                break;
            }
        }
        ans[j] = turn;
    }
    
    for (int i = 0; i < x; i++){
        cout << ans[i] << " ";
    }
    cout << "\n";
    
    return 0;
}
