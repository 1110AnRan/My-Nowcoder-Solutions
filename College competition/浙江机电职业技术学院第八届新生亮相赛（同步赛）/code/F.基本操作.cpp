#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::string s, temp;
    std::cin >> s;
    for (int i = 1; i <= m; i++) {
        std::string query;
        std::cin >> query;
        if (query == "cx") {
            int st, ed;
            std::cin >> st >> ed;
            temp = s.substr(st - 1, ed - st + 1);
            s.erase(st - 1, ed - st + 1);
        } else if (query == "cv") {
            int idx;
            std::cin >> idx;
            if (idx >= 0 and idx < (int)s.size()) {
                s.insert(idx, temp);
            }
        } else {
            int st, ed;
            std::cin >> st >> ed;
            temp = s.substr(st - 1, ed - st + 1);
        }
    }
    std::cout << s << "\n";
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
