#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> a(n + 1);
    int l = 1, r = n;
    int cur = 1;
    while (l <= r) {
        a[l++] = cur++;
        if (l <= r) {
            a[r--] = cur++;
        }
    }
    for (int i = 1; i <= n; i++) {
        std::cout << a[i] << " \n"[i == n];
    }

    return 0;
}
