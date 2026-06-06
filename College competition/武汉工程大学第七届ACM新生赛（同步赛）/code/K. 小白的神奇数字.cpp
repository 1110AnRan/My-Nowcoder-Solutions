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

    int n;
    std::cin >> n;
    std::vector<int> a(n);
    std::cin >> a;
    std::sort(a.begin(), a.end());
    std::cout << a[n - 2] << "\n";

    return 0;
}
