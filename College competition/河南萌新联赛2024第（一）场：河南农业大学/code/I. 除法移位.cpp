#include <bits/stdc++.h>
using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, t;
    std::cin >> n >> t;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    int cur = a[n - 1];
    int idx = n - 1;
    for (int i = n - 2; i >= std::max(n - t, 0); i--) {
        if (a[i] > cur) {
            cur = a[i];
            idx = i;
        }
    }
    if (t == 0) {
        std::cout << 0 << "\n";
        return 0;
    }
    if (cur > a[0]) {
        std::cout << n - idx << "\n";
    } else {
        std::cout << 0 << "\n";
    }

    return 0;
}
