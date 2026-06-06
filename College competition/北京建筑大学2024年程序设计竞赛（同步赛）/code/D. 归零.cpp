#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr int M = 1000000;

int f[M + 1];

void init() {
    for (int i = 1; i <= M; i++) {
        std::string s = std::to_string(i);
        int j = 0;
        for (auto c : s) {
            j += c - '0';
        }
        f[i] = f[i - j] + 1;
    }
}

void solve() {
    for (int i = 0; i <= M; i++) {
        std::cout << f[i] << ' ';
    }
    std::cout << "\n";
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        std::cout << f[n] << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    init();
    solve();
    return 0;
}
