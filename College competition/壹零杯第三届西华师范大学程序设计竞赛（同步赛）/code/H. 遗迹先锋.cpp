#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

struct Node {
    std::string name;
    int S, A, C;
};

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<Node> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i].name >> a[i].S >> a[i].A >> a[i].C;
    }
    std::sort(a.begin() + 1, a.end(), [](Node n1, Node n2) {
        if (n1.S != n2.S) {
            return n1.S > n2.S;
        }
        if (n1.A != n2.A) {
            return n1.A > n2.A;
        }
        return n1.name < n2.name;
    });
    std::sort(a.begin() + 1, a.begin() + 1 + k, [](Node n1, Node n2) {
        return n1.C > n2.C;
    });
    std::vector<int> E(k + 1);
    for (int i = 1; i <= k; i++) {
        std::cin >> E[i];
    }
    std::sort(E.begin() + 1, E.end(), std::greater<int>());
    i64 sum = 0;
    for (int i = 1; i <= k; i++) {
        sum += 1LL * E[i] * a[i].C;
    }
    std::cout << sum << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
