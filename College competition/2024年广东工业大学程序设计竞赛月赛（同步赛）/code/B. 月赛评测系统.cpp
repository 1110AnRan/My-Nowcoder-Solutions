#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n, x;
    std::cin >> n >> x;
    std::vector<i64> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    i64 ansmin = 0, ansmax = 0;
    i64 sum1 = 0, sum2 = 0;
    for (int i = 0; i < n; i++) {
        sum1 += a[i];
        ansmax++;
        if (sum1 >= x) {
            break;
        }
    }
    for (int i = n - 1; i >= 0; i--) {
        sum2 += a[i];
        ansmin++;
        if (sum2 >= x) {
            break;
        }
    }
    std::cout << ansmin << " " << std::min(x, n) << "\n";

    return 0;
}
