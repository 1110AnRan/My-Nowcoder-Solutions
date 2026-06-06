#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr int N = 5000005;

int n;
int a[N], b[N];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        b[i] = a[i];
    }
    std::sort(b + 1, b + n + 1);
    i64 ans = 0;
    for (int i = 1; i <= (n + 1) / 2; i++) {
        ans += b[i];
    }
    std::cout << ans << "\n";
    int cnt = 0;
    for (int i = 1; i <= (n + 1) / 2; i++) {
        if (b[i] == b[(n + 1) / 2]) {
            cnt++;
        }
    }
    for (int i = 1; i <= n; i++) {
        if (a[i] < b[(n + 1) / 2] or (a[i] == b[(n + 1) / 2] and cnt)) {
            if (a[i] == b[(n + 1) / 2]) {
                cnt--;
            }
            std::cout << i << " ";
        }
    }
    std::cout << "\n";
    return 0;
}
