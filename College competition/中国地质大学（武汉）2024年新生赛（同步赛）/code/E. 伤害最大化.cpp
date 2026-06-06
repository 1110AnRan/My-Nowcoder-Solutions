#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, a;
    std::cin >> n >> a;

    std::vector<int> d(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> d[i];
    }

    std::vector<int> last(n + 1, -10), c(n + 1);

    i64 ans = 0;

    auto update = [&]() {
        i64 sum = 0, sa = 0, ok = 0;
        for (int i = 1; i <= n; i++) {
            if (c[i] == 1) {
                if (ok == i) {
                    sum += 2 * d[i];
                } else {
                    sum += d[i];
                }
            } else if (c[i] == 2) {
                sa += a;
            } else if (c[i] == 3) {
                if (ok == i) {
                    sum += 2 * sa;
                } else {
                    sum += sa;
                }
            } else {
                ok = i + 1;
            }
        }
        ans = std::max(ans, sum);
    };

    auto dfs = [&](auto &&self, int cur) {
        if (cur > n) {
            update();
            return;
        }
        for (int i = 1; i <= 4; i++) {
            if (cur - last[i] <= 2) {
                continue;
            }
            int t = last[i];
            c[cur] = i;
            last[i] = cur;
            self(self, cur + 1);
            last[i] = t;
            c[cur] = 0;
        }
    };

    dfs(dfs, 1);

    std::cout << ans;
    return 0;
}
