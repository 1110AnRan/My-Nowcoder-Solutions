#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::string s;
    std::cin >> s;
    constexpr int MAXN = 2000000;
    std::vector<char> ans(MAXN);
    int l = MAXN / 2, r = l - 1;
    for (auto c : s) {
        ans[++r] = c;
    }
    for (int i = 1; i <= m; i++) {
        int op;
        std::cin >> op;
        if (op == 1) {
            std::swap(l, r);
        } else {
            int p;
            char ch;
            std::cin >> p >> ch;
            if (p == 1) {
                if (l < r) {
                    ans[--l] = ch;
                } else {
                    ans[++l] = ch;
                }
            } else {
                if (l < r) {
                    ans[++r] = ch;
                } else {
                    ans[--r] = ch;
                }
            }
        }
    }
    if (l < r) {
        for (int i = l; i <= r; i++) {
            std::cout << ans[i];
        }
    } else {
        for (int i = l; i >= r; i--) {
            std::cout << ans[i];
        }
    }
    return 0;
}
