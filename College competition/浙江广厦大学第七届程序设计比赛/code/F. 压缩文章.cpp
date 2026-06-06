#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    int cur = 0;
    std::string ans;
    while (cur < (int)s.size()) {
        char ch = s[cur];
        if (cur == (int)s.size() - 1) {
            ans += '1';
            ans += ch;
            break;
        }
        for (int i = cur + 1; i < (int)s.size(); i++) {
            if (s[i] != ch) {
                ans += '0' + (i - cur);
                ans += ch;
                cur = i;
                break;
            } else if (i == (int)s.size() - 1) {
                ans += '0' + (i - cur);
                ans += ch;
                cur = i + 1;
                break;
            }
        }
    }
    std::cout << ans << "\n";

    return 0;
}
