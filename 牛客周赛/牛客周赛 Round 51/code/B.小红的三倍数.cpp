#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<std::string> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    i64 sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < int(a[i].size()); j++) {
            sum += (a[i][j] + '0');
        }
        sum %= 3;
    }
    std::cout << (sum == 0 ? "YES" : "NO") << "\n";

    return 0;
}
