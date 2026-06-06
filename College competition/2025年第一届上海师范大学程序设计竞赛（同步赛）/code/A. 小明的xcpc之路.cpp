#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        std::string s;
        std::cin >> s;
        if (s == "yin") {
            sum += 2;
        } else if (s == "tong") {
            sum += 1;
        }
    }
    if (sum >= k) {
        std::cout << "NB!!!\n";
    } else if (sum > 0 and sum < k) {
        std::cout << "T_T\n";
    } else {
        std::cout << "wo bu da XCPC le...\n";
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
