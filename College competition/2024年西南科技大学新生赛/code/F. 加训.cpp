#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::string s, t;
    std::cin >> s >> t;
    int pre = 0;
    std::vector<bool> vis(n, true);
    for (int i = 1; i < n; i++) {
        if (s[i] == s[pre]) {
            vis[i] = false;
        } else {
            pre = i;
        }
    }
    std::string news;
    for (int i = 0; i < n; i++) {
        if (vis[i]) {
            news += s[i];
        }
    }
    if (news == t) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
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
