#include <bis/stdc++.h>

using i64 = long long;

int qpow(int a, int b, int mod) {
    int ans = 1;
    for (; b != 0; b /= 2, a = a * a % mod) {
        if (b & 1) {
            ans *= a;
            ans %= mod;
        }
    }
    return ans;
}

int main() {
    int l, r, n;
    std::cin >> l >> r >> n;
    int t1 = 1 << n, t2 = 1 << (n + 2);
    int ans = 0;
    for (int i = l; i <= r; i++) {
        if (qpow(i, t1, t2) == 1) {
            ans++;
        }
    }
    std::cout << ans;

    return 0;
}