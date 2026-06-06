#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int m, n;
    std::cin >> m >> n;
    std::vector<std::pair<char, int>> a(m + 1);
    for (int i = 1; i <= m; i++) {
        char ch;
        int c;
        std::cin >> ch >> c;
        a[i].first = ch;
        a[i].second = c;
    }
    std::vector<int> ans;
    for (int i = 1; i <= n; i++) {
        char ch;
        int c;
        std::cin >> ch >> c;
        int w, h;
        if (ch == 'S') {
            w = c / 4;
            h = c / 4;
        } else if (ch == 'D') {
            w = c / 6;
            h = c / 3;
        } else if (ch == 'R') {
            w = c / 5;
            h = 3 * c / 10;
        } else {
            w = 3 * c / 14;
            h = 2 * c / 7;
        }
        for (int j = 1; j <= m; j++) {
            int curw, curh;
            if (a[j].first == 'S') {
                curw = a[j].second / 4;
                curh = a[j].second / 4;
            } else if (a[j].first == 'D') {
                curw = a[j].second / 6;
                curh = a[j].second / 3;
            } else if (a[j].first == 'R') {
                curw = a[j].second / 5;
                curh = 3 * a[j].second / 10;
            } else {
                curw = 3 * a[j].second / 14;
                curh = 2 * a[j].second / 7;
            }
            if ((w <= curw and h <= curh) or (h <= curw and w <= curh)) {
                ans.push_back(j);
                break;
            }
        }
    }
    for (auto x : ans) {
        std::cout << x << " ";
    }
    std::cout << "\n";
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
