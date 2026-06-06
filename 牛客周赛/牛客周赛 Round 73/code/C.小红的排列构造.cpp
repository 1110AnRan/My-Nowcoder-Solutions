#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::string s;
    std::cin >> s;

    if (s.back() == '0') {
        std::cout << -1 << "\n";
        return 0;
    }
    if (int(std::count(s.begin(), s.end(), '0')) == n or int(std::count(s.begin(), s.end(), '1')) == n) {
        for (int i = 1; i <= n; i++) {
            std::cout << i << " \n"[i == n];
        }
        return 0;
    }

    std::vector<int> ans, pos;
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            pos.push_back(i + 1);
        }
    }
    int cur = 0, pre = -1;
    for (int i = 0; i < n; i++) {
        if (s[i] == '0') {
            if (pre == -1) {
                pre = pos[cur++];
            }
            ans.push_back(pre--);
        } else {
            if (pre == -1) {
                ans.push_back(pos[cur++]);
            } else {
                ans.push_back(pre);
                pre = -1;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        std::cout << ans[i] << " \n"[i == n - 1];
    }

    return 0;
}
