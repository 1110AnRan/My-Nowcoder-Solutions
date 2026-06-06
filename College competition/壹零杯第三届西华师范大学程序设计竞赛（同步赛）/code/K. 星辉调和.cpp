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
    int cnt1 = 0, cnt2 = 0;
    for (int i = 1; i <= n; i++) {
        int b;
        std::cin >> b;
        if (b & 1) {
            cnt1++;
        } else {
            cnt2++;
        }
    }
    std::cout << std::min(cnt1, cnt2) << "\n";

    return 0;
}
