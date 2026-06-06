#include <bits/stdc++.h>
using i32 = int;
using i64 = long long;

void solve() {
    std::string s;
    std::cin >> s;
    i32 t = std::stoi(s.substr(0, 4));
    t += 10;
    std::cout << t << s.substr(4) << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    solve();
    return 0;
}
