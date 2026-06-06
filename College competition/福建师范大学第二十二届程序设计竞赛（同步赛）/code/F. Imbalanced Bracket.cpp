#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    std::string s;
    std::cin >> s;
    std::stack<char> s1;
    i32 ans = 0;
    for (i32 i = 0; i < n; i++) {
        if (s[i] == '(') {
            s1.push('(');
        } else {
            if (s1.size()) {
                ans++;
                s1.pop();
            }
        }
    }
    std::cout << ans << "\n";
}

int main() {
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
