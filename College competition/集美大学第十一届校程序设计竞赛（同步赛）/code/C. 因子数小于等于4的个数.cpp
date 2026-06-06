#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

int pre[1000005];

void init() {
    for (int i = 1; i <= 1000000; i++) {
        int cnt = 0;
        for (int j = 1; j * j <= i; j++) {
            if (i % j == 0) {
                if (j * j == i) {
                    cnt++;
                } else {
                    cnt += 2;
                }
            }
            if (cnt > 4) {
                break;
            }
        }
        if (cnt <= 4) {
            pre[i] = 1;
        }
    }
    for (int i = 1; i <= 1000000; i++) {
        pre[i] += pre[i - 1];
    }
}

void solve() {
    int l, r;
    std::cin >> l >> r;
    std::cout << pre[r] - pre[l - 1] << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    init();

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
