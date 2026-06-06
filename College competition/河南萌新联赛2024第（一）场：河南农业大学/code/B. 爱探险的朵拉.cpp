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
    std::vector<int> f(n + 1), cnt(n + 1, 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> f[i];
        cnt[f[i]]++;
    }

    for (int i = 1; i <= n; i++) {
        if (cnt[i] > cnt[f[i]] - 1) {
            cnt[f[i]] += cnt[i];
        }
    }

    std::cout << *std::max_element(cnt.begin() + 1, cnt.end()) << "\n";

    return 0;
}
