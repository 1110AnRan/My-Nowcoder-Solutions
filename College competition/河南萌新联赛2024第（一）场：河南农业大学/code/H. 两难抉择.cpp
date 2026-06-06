#include <bits/stdc++.h>
using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    i64 sum = 0;
    std::vector<i64> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        sum += a[i];
    }
    i64 mx = *std::max_element(a.begin(), a.end());
    if (mx == 1) {
        std::cout << sum + n << "\n";
        return 0;
    }
    std::cout << sum - mx + mx * n << "\n";

    return 0;
}
