#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    if (std::is_sorted(a.begin() + 1, a.end())) {
        std::cout << 0 << "\n";
        return;
    }
    int l = 1, r = n;
    while (a[l] == l) {
        l++;
    }
    while (a[r] == r) {
        r--;
    }
    for (int i = l; i <= r; i++) {
        if (a[i] == i) {
            std::cout << 2 << "\n";
            return;
        }
    }
    std::cout << 1 << "\n";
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
