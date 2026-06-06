#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

template<class T>
std::istream& operator>>(std::istream& is, std::vector<T>& v) {
    for (auto &x : v) {
        is >> x;
    }
    return is;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    int c = t, cnt = 0;
    while (t--) {
        int n, m;
        std::cin >> n >> m;
        std::vector<int> a(n);
        std::cin >> a;
        if (m == 50) {
            cnt++;
        }
    }
    if (cnt >= c / 2) {
        std::cout << "ShuiLian\n";
    } else {
        std::cout << "DongfangWuqing\n";
    }

    return 0;
}
