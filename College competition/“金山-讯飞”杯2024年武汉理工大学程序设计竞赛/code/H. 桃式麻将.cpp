#include<bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

template<class T>
constexpr T power(T a, i64 b) {
    T res = 1;
    for (; b; b /= 2, a *= a) {
        if (b % 2) {
            res *= a;
        }
    }
    return res;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    i64 a, b, c;
    std::cin >> a >> b >> c;
    i64 ans = b * power<i64>(1LL * 3, a + 2);
    if (c == 1) {
        ans = (ans + 99) / 100 * 100;
        std::cout << ans * 3;
    } else {
        ans *= 4;
        ans = (ans + 99) / 100 * 100;
        std::cout << ans;
    }

    return 0;
}
