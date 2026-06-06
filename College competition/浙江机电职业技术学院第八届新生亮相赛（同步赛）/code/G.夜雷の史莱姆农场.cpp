#include <bits/stdc++.h>

using i64 = long long;

int power(int x, int k, int p) {
    int res = 1;
    for (; k; k >>= 1, x = (i64)x * x % p) {
        if (k & 1) {
            res = (i64)res * x % p;
        }
    }
    return res;
}

void solve() {
    int a, b, p;
    std::cin >> a >> b >> p;
    std::cout << power(a, b, p) << "\n";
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
