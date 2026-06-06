#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

bool isLeap(int y) {
    return y % 400 == 0 or (y % 4 == 0 and y % 100 != 0);
}

int getDays(int y, int m) {
    if (m == 2 and isLeap(y)) {
        return 29;
    }
    return days[m];
}

void solve() {
    int y, m, d;
    std::cin >> y >> m >> d;
    int cnt = 0;
    while (not (y == 2024 and m == 8 and d == 1)) {
        cnt++;
        // try month+1 first
        bool canMonth = false;
        int nm = m + 1;
        int ny = y;
        if (nm > 12) {
            nm = 1;
            ny++;
        }
        if (d <= getDays(ny, nm) and not (ny > 2024 or (ny == 2024 and nm > 8))) {
            canMonth = true;
        }
        // try day+1
        int nd = d + 1;
        int nmm = m, nyy = y;
        if (nd > getDays(y, m)) {
            nd = 1;
            nmm++;
            if (nmm > 12) {
                nmm = 1;
                nyy++;
            }
        }
        bool canDay = not (nyy > 2024 or (nyy == 2024 and nmm > 8) or (nyy == 2024 and nmm == 8 and nd > 1));

        if (canMonth and cnt % 2 == 0) {
            y = ny;
            m = nm;
        } else if (canDay) {
            d = nd;
            y = nyy;
            m = nmm;
        } else if (canMonth) {
            y = ny;
            m = nm;
        }
    }
    std::cout << (cnt % 2 == 1 ? "YES" : "NO") << "\n";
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
