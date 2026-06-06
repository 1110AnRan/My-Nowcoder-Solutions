#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;

    std::vector<int> a(n), b(m);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    for (int i = 0; i < m; i++) {
        std::cin >> b[i];
    }

    std::sort(a.begin(), a.end());
    std::sort(b.begin(), b.end());

    i64 mid1 = a[(n - 1) / 2];
    i64 mid2 = b[(m - 1) / 2];

    if (mid1 * n > mid2 * m) {
        std::cout << "Yes\n";
    } else if (mid1 * n == mid2 * m) {
        std::cout << "NY\n";
    } else {
        std::cout << "No\n";
    }

    return 0;
}
