#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> b(11);
    for (int i = 0; i < n; i++) {
        int x;
        std::cin >> x;
        b[x]++;
    }
    for (int i = 1; i <= 9; i++) {
        for (int j = i + 1; j <= 9; j++) {
            if (std::abs(b[i] - b[j]) >= 2) {
                std::cout << "NO\n";
                return 0;
            }
        }
    }
    std::cout << "YES\n";

    return 0;
}
