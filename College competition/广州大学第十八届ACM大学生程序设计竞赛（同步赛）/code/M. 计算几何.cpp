#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

struct Node {
    int index;
    int x, y;
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector<Node> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i].x >> a[i].y;
        a[i].index = i;
    }
    std::sort(a.begin() + 1, a.end(), [](const Node &a, const Node &b) {
        if (a.x == b.x) {
            return a.y < b.y;
        }
        return a.x < b.x;
    });
    std::cout << n / 2 << "\n";
    for (int i = 1; i < n; i += 2) {
        std::cout << a[i].index << ' ' << a[i + 1].index << "\n";
    }
    return 0;
}
