#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    if ((int)s.size() < 3) {
        std::cout << 0 << "\n";
        return 0;
    }
    i64 ans = 0;
    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] == 'h') {
            if (i + 1 < (int)s.size() and s[i] == 'z' and i + 2 < (int)s.size() and s[i + 2] == 'y') {
                ++ans;
            }
        } else if (s[i] == 'z') {
            if (i + 1 < (int)s.size() and s[i] == 'z' and i + 2 < (int)s.size() and s[i + 2] == 'y') {
                ++ans;
            }
        } else if (s[i] == 's') {
            if (i + 1 < (int)s.size() and s[i] == 'y' and i + 2 < (int)s.size() and s[i + 2] == 'h') {
                ++ans;
            }
        }
    }
    std::cout << ans * 3 << "\n";
    return 0;
}
