#include <iostream>
#include <vector>
#include <algorithm>

// Komparator kustom untuk mengurutkan berdasarkan nilai kedua (integer)
bool sortBySecond(const std::pair<std::string, int>& a, const std::pair<std::string, int>& b) {
    return a.second < b.second;
}

int main() {
    // Membuat vector pair<string, int>
    std::vector<std::pair<std::string, int>> vec = {
        {"apple", 5},
        {"banana", 2},
        {"cherry", 7},
        {"date", 1},
        {"elderberry", 4}
    };

    // Mengurutkan vector berdasarkan nilai kedua (integer)
    std::sort(vec.begin(), vec.end(), sortBySecond);

    // Menampilkan hasil setelah diurutkan
    for (const auto& p : vec) {
        std::cout << p.first << ": " << p.second << std::endl;
    }

    return 0;
}
