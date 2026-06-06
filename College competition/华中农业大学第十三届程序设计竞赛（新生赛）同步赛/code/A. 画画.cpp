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
    i64 ans = 0;
    for (int i = 0; i < (int)s.size() - 1; i++) {
        if (s[i] == 'A' or s[i] == 'D' or s[i] == 'O' or s[i] == 'P' or s[i] == 'Q' or s[i] == 'R'
            or s[i] == 'a' or s[i] == 'b' or s[i] == 'd' or s[i] == 'e' or s[i] == 'g' or s[i] == 'o'
            or s[i] == 'p' or s[i] == 'q' or s[i] == '0' or s[i] == '4' or s[i] == '6' or s[i] == '9') {
            ans += 1;
        } else if (s[i] == '8') {
            ans += 2;
        }
    }
    std::cout << ans << "\n";
    return 0;
}
