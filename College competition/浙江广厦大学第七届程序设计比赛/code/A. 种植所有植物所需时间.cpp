#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    i64 sum = 0;
    for (int i = 0; i < n; i++) {
        int m;
        std::cin >> m;
        sum += m;
    }
    std::cout << ((sum + 49) / 50) * 5 << "\n";

    return 0;
}
