#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    int ans = 0;
    for (int i = 0; i < int(s.size()) - 1; i++) {
        if ((std::islower(s[i]) and std::isupper(s[i + 1])) or
            (std::isupper(s[i]) and std::isupper(s[i + 1]))) {
            ++ans;
            ++i;
        }
    }
    std::cout << ans;

    return 0;
}
