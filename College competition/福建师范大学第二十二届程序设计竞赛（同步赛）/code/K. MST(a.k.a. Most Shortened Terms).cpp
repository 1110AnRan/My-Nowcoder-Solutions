#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n, m, p;
    std::cin >> n >> m >> p;
    std::string a, b, c;
    std::cin >> a >> b >> c;
    if (a[0] == 'M' and b[0] == 'S' and c[0] == 'T') {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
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
