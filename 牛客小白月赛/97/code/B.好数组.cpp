#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<i64> a(n);
    bool f = false;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        if (a[i] == 0) {
            f = true;
        }
    }
    if (not f) {
        std::cout << "YES";
    } else {
        std::cout << "NO";
    }

    return 0;
}
