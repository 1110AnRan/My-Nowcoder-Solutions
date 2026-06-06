#include <bits/stdc++.h>

using i64 = long long;

const int MAXN = 1e5 + 10;
int n, m;
int a[MAXN];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m;
    std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int, int>>> pq;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        pq.push({a[i], i});
    }
    for (int i = 1; i <= m; i++) {
        int x;
        std::cin >> x;
        if (x == 0) {
            continue;
        }
        std::vector<std::pair<i64, int>> v;
        while (not pq.empty() and pq.top().first <= x) {
            auto e = pq.top();
            pq.pop();
            a[e.second] += x;
            v.push_back({e.first + x, e.second});
        }
        for (auto e : v) {
            pq.push({(int)e.first, e.second});
        }
    }
    for (int i = 1; i <= n; i++) {
        std::cout << a[i] << " \n"[i == n];
    }
    return 0;
}
