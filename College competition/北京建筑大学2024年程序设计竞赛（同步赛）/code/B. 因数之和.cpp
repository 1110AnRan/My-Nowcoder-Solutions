#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr int N = 1000005;

int a[N], b[N];

void init() {
    for (int i = 1; i <= N; i++) {
        for (int j = i; j <= N; j += i) {
            b[j] += i;
        }
    }
    for (int i = 1; i <= N; i++) {
        a[i] = a[i - 1] + (b[i] >= 2 * i);
    }
}

void solve() {
    int n;
    std::cin >> n;
    int l, r;
    while (n--) {
        std::cin >> l >> r;
        std::cout << a[r] - a[l - 1] << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    init();
    solve();
    return 0;
}
