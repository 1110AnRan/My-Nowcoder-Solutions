#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 x, y;
    std::cin >> x >> y;
    i32 ans = 0;
    if ((x & 1) and (x & 2)) {
        for (i32 i = 0; i < 31; i++) {
            if (not (x & (1 << i))) {
                ans += i + 1;
                x++;
                y--;
                break;
            }
        }
    } else if (x & 2) {
        for (i32 i = 1; i < 31; i++) {
            if (not (x & (1 << i))) {
                if (y >= 2) {
                    ans += i + 1;
                    x += 2;
                    y -= 2;
                } else {
                    ans += 1;
                    x++;
                    y--;
                }
                break;
            }
        }
    } else if (x & 1) {
        if (y == 1) {
            ans += 2;
            y--;
            x++;
        } else if (y == 2) {
            ans += 3;
            y -= 2;
            x += 2;
        } else {
            for (i32 i = 2; i < 31; i++) {
                if (not (x & (1 << i))) {
                    ans += i + 1;
                    ans += 3;
                    x += 3;
                    y -= 3;
                    break;
                }
            }
        }
    }
    std::cout << ans << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
