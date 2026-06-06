#include <bits/stdc++.h>

using i32 = int;

i32 a[10];

int main() {
    std::cin.tie(nullptr);
    i32 n;
    std::cin >> n;
    bool flag = false;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] == 0) {
            flag = true;
        }
    }
    if (not flag) {
        std::cout << -1 << "\n";
        return 0;
    }
    std::sort(a + 1, a + 1 + n);
    i32 index = -1;
    for (int i = 1; i <= n; i++) {
        if (a[i] != 0) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        for (int i = 1; i <= n; i++) {
            std::cout << a[i];
        }
        return 0;
    }
    std::sort(a + index, a + 1 + n, std::greater<i32>());
    i32 m = index;
    for (; index <= n; index++) {
        std::cout << a[index];
    }
    for (int i = 1; i < m; i++) {
        std::cout << a[i];
    }
    std::cout << "\n";
    return 0;
}
