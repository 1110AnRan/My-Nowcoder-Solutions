#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::string s;
    std::cin >> s;
    if (n == 1) {
        std::cout << 0;
        return 0;
    }
    if (n & 1) {
        std::cout << 1;
        return 0;
    }
    if (s.find('1') == std::string::npos or s.find('0') == std::string::npos) {
        std::cout << 0;
        return 0;
    }
    std::vector<int> pre(n + 1, 0);
    pre[0] = s[0] == '1';
    for (int i = 1; i < n; i++) {
        pre[i] = pre[i - 1] + (s[i] == '1');
    }
    if (pre[n - 1] * 2 != n) {
        std::cout << 1;
    } else {
        bool f1 = false;
        if (s[0] == '0') {
            for (int i = 0; i < n / 2; i++) {
                if (s[i] == '1') {
                    f1 = true;
                    break;
                }
            }
        } else if (s[0] == '1') {
            for (int i = 0; i < n / 2; i++) {
                if (s[i] == '0') {
                    f1 = true;
                    break;
                }
            }
        }
        if (f1) {
            std::cout << 2;
        } else {
            std::cout << -1;
        }
    }

    return 0;
}
