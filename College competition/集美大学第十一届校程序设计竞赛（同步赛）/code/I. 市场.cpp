#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    i64 sum = 0;
    sum += std::abs(a[0]);
    for (int i = 1; i < n; i++) {
        sum += std::abs(a[i] - a[i - 1]);
    }
    sum += std::abs(a[n - 1]);
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            std::cout << sum - std::abs(a[0]) - std::abs(a[0] - a[1]) + std::abs(a[1]) << " ";
        } else if (i == n - 1) {
            std::cout << sum - std::abs(a[n - 1]) - std::abs(a[n - 1] - a[n - 2]) + std::abs(a[n - 2]) << " ";
        } else {
            std::cout << sum - std::abs(a[i] - a[i - 1]) - std::abs(a[i] - a[i + 1]) + std::abs(a[i - 1] - a[i + 1]) << " ";
        }
    }

    return 0;
}
