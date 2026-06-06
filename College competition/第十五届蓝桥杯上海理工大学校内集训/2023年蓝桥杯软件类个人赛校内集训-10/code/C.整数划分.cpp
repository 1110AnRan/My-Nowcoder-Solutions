#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    std::vector<i32> v;
    for (int j = 1; j <= n; j++) {
        if (n - j > j) {
            v.push_back(j);
            n -= j;
        } else if (n - j == 0) {
            v.push_back(j);
            break;
        }
    }
    for (int k = 0; k < (int)v.size(); k++) {
        std::cout << v[k] << ' ';
    }
    std::cout << "\n";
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
