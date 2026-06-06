#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

std::vector<int> minp, primes;
std::vector<int> pre(10000005);

void sieve(int n) {
    minp.assign(n + 1, 0);
    primes.clear();
    for (int i = 2; i <= n; i++) {
        if (minp[i] == 0) {
            minp[i] = i;
            primes.push_back(i);
        }
        for (auto p : primes) {
            if (i * p > n) {
                break;
            }
            minp[i * p] = p;
            if (p == minp[i]) {
                break;
            }
        }
    }
}

void solve() {
    int a, b;
    std::cin >> a >> b;
    std::cout << pre[b] - pre[a - 1] << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    sieve(10000005);
    for (int i = 1; i <= 10000000; i++) {
        pre[i] = pre[i - 1] + (minp[i] == i);
    }
    int t = 1;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
