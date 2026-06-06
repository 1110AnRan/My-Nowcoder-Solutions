#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, z, s;
    std::cin >> n >> z >> s;
    i64 sum1 = 0, sum2 = 0;
    std::vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        if (a[i] > s) {
            sum1 = std::max(sum1 - 2, 0LL);
        } else {
            sum1 += 1;
        }
    }
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
        if (b[i] > z) {
            sum2 = std::max(sum2 - 2, 0LL);
        } else {
            sum2 += 1;
        }
    }
    if (sum1 > sum2) {
        std::cout << "zy\n";
    } else if (sum1 < sum2) {
        std::cout << "sdy\n";
    } else {
        std::cout << "none\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
