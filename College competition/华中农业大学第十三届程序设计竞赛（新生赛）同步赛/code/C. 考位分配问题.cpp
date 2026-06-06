#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    i64 ans = 0;
    for (int i = 1; i <= n; i++) {
        int a;
        std::cin >> a;
        ans += a;
    }
    if (ans - m >= 50) {
        std::cout << "KFC\n";
    } else {
        std::cout << "QAQ\n";
    }
    return 0;
}
