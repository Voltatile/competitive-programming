#include <iostream>
#include <vector>
#include <algorithm> // Untuk std::sort

using namespace std;

// Gunakan nama yang lebih jelas untuk konstanta modulus
const long long MOD = 998244353;

int main() {
    // Optimasi I/O C++ agar secepat scanf/printf
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n, m;
    cin >> n >> m;

    // Menggunakan std::vector lebih aman dan fleksibel.
    // Ukuran m+2 untuk menyimpan:
    // [0] -> batas awal (0)
    // [1...m] -> m posisi terlarang
    // [m+1] -> batas akhir (n+1)
    vector<long long> positions(m + 2);

    // Tetapkan batas awal secara eksplisit
    positions[0] = 0; 
    
    // Baca m posisi terlarang
    for (int i = 1; i <= m; i++) {
        cin >> positions[i];
    }

    // 1. Urutkan posisi terlarang (indeks 1 sampai m)
    sort(positions.begin() + 1, positions.begin() + m + 1);

    // 2. Tetapkan batas akhir "penjaga" (sentinel)
    positions[m + 1] = n + 1;

    // 3. Pre-kalkulasi barisan Fibonacci
    // Ukuran 2*n + 1 (indeks 0 sampai 2*n)
    vector<long long> fibonacci(n * 2 + 1);
    fibonacci[0] = 0; // F[0]
    fibonacci[1] = 1; // F[1]

    for (int i = 2; i <= n * 2; i++) {
        fibonacci[i] = (fibonacci[i - 1] + fibonacci[i - 2]) % MOD;
    }

    // 4. Hitung jawaban total
    long long total_ways = 1;

    // Loop untuk setiap "celah" (gap)
    for (int i = 1; i <= m + 1; i++) {
        
        // Hitung panjang celah (jumlah posisi BEBAS)
        // antara positions[i-1] dan positions[i]
        long long gap_length = positions[i] - positions[i - 1] - 1;

        if (gap_length < 0) {
            // Ini bisa terjadi jika ada input duplikat (misal: 5, 5)
            // Dalam hal ini, tidak ada cara, jadi total = 0
            total_ways = 0;
            break; 
        }

        // Ambil solusi untuk celah ini, yaitu F[2 * k]
        long long ways_for_gap = fibonacci[gap_length * 2];

        // Akumulasikan jawaban (perkalian)
        total_ways = (total_ways * ways_for_gap) % MOD;
    }

    // 5. Cetak hasil
    cout << total_ways << "\n";

    return 0;
}