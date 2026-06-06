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

    int n, p;
    std::cin >> n >> p;
    std::vector<int> a(n);
    std::cin >> a;
    std::sort(a.begin(), a.end());

    int ok = 1;
    for (int i = 0; i < n - 1; i++) {
        if ((a[n - 1] - a[i]) % p != 0) {
            ok = 0;
            break;
        }
    }
    if (ok) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }

    return 0;
}
