#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 n;
    std::cin >> n;
    std::vector<i32> a(n * n);
    for (i32 i = 0; i < n * n; i++) {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end(), std::greater<i32>());
    if (a[0] + a[1] + a[2] > n / 2) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }

    return 0;
}
