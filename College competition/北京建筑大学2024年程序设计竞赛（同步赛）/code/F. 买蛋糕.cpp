#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int a[25], b[25], c[25];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i] >> b[i] >> c[i];
        if (a[i] + b[i] + c[i] >= 100) {
            cnt++;
        }
    }
    std::cout << cnt;
    return 0;
}
