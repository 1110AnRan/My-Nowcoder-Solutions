#include <bits/stdc++.h>
using i32 = int;

template<class T>
std::istream &operator>>(std::istream &is, std::vector<T> &v) {
    for (auto &x : v) {
        is >> x;
    }
    return is;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n, m;
    std::cin >> n >> m;
    std::vector g(n + 1, std::vector<char>(m + 1));
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= m; j++) {
            std::cin >> g[i][j];
        }
    }
    i32 x1 = 1, y1 = 1, x2 = 1, y2 = 1;
    i32 max = 0;
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= m; j++) {
            for (i32 r = i; r <= n; r++) {
                for (i32 c = j; c <= m; c++) {
                    i32 ok = 1;
                    i32 cnt = 0;
                    for (i32 x = i; x <= r; x++) {
                        for (i32 y = j; y <= c; y++) {
                            if (g[x][y] == '*') {
                                ok = 0;
                                break;
                            }
                            cnt++;
                        }
                        if (not ok) {
                            break;
                        }
                    }
                    if (ok) {
                        if (cnt >= max) {
                            max = cnt;
                            x1 = i, y1 = j, x2 = r, y2 = c;
                        }
                    }
                }
            }
        }
    }
    std::cout << x1 << " " << y1 << " " << x2 << " " << y2 << "\n";
    return 0;
}
