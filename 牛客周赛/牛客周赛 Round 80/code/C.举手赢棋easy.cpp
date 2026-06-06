#include <bits/stdc++.h>

bool check(const std::string &s, int x) {
    int cnt1 = 0;
    for (int i = x; i < int(s.size()); i++) {
        if (s[i] == '1') {
            cnt1++;
        } else {
            cnt1--;
            if (cnt1 < 0) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::string s;
    std::cin >> s;

    int cnt = 0;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            cnt++;
        } else {
            cnt--;
            ans++;
            if (cnt < 0) {
                s[i] = '1';
                if (check(s, i)) {
                    std::cout << ans << "\n";
                } else {
                    std::cout << 0 << "\n";
                }
                return 0;
            }
        }
    }
    std::cout << n << "\n";

    return 0;
}
