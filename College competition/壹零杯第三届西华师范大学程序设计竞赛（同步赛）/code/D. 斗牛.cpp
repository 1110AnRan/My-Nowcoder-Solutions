#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    std::vector<int> c(6);
    for (int i = 1; i <= 5; i++) {
        std::cin >> c[i];
    }
    std::sort(c.begin() + 1, c.end());
    int mx = 0;
    do {
        int sum1 = 0, sum2 = 0;
        for (int i = 1; i <= 3; i++) {
            sum1 += c[i];
        }
        if (sum1 % 10 != 0) {
            continue;
        }
        sum2 += c[4] + c[5];
        if (sum2 % 10 == 0) {
            mx = 10;
            break;
        }
        mx = std::max(mx, sum2 % 10);
    } while (std::next_permutation(c.begin() + 1, c.end()));
    if (mx == 0) {
        std::cout << "No Bull\n";
    } else if (mx == 10) {
        std::cout << "Bull Bull\n";
    } else {
        std::cout << "Bull " << mx << "\n";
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
