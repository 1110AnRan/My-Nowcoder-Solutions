#include <bits/stdc++.h>

using i64 = long long;

struct cmp {
    bool operator()(std::pair<i64, i64> p1, std::pair<i64, i64> p2) {
        if (p1.first == p2.first) {
            return p1.second > p2.second;
        }
        return p1.first < p2.first;
    }
};

void solve() {
    i64 n, hp;
    std::cin >> n >> hp;
    std::priority_queue<std::pair<i64, i64>, std::vector<std::pair<i64, i64>>, cmp> pq;
    std::vector<i64> b(n);
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
        pq.push({b[i], i + 1});
    }
    std::vector<i64> ans;
    while (pq.size() and hp > 0) {
        auto [x, y] = pq.top();
        pq.pop();
        ans.push_back(y);
        hp = std::max(hp - x, 0LL);
    }
    if (hp <= 0) {
        std::cout << "YES\n";
        std::cout << ans.size() << "\n";
        for (auto x : ans) {
            std::cout << x << " ";
        }
        std::cout << "\n";
    } else {
        std::cout << "NO\n";
    }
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
