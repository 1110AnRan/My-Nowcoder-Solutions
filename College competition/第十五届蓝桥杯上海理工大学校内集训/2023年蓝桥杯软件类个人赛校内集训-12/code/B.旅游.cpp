#include <bits/stdc++.h>

using i64 = long long;

const int MAXN = 300005;
struct node {
    i64 u, v, w;
} a[MAXN], b[MAXN];
i64 fa[MAXN];
i64 n, m, c;

bool cmp(node a, node b) {
    return a.w < b.w;
}

i64 fg(i64 x) {
    return x == fa[x] ? x : fa[x] = fg(fa[x]);
}

bool check(i64 p) {
    for (int i = 1; i <= n; i++) {
        fa[i] = i;
    }
    for (int i = 1; i <= m; i++) {
        b[i] = a[i];
        if (b[i].w <= p) {
            b[i].w = 0;
        }
    }
    std::vector<i64> v, k;
    std::sort(b + 1, b + 1 + m, cmp);
    for (int i = 1; i <= m; i++) {
        i64 fx = fg(b[i].u);
        i64 fy = fg(b[i].v);
        if (fx == fy) {
            continue;
        }
        fa[fx] = fy;
        v.push_back(b[i].w);
        k.push_back(v.size());
    }
    std::sort(v.begin(), v.end());
    std::sort(k.begin(), k.end());
    std::reverse(v.begin(), v.end());
    i64 sum = 0;
    for (int i = 0; i <= (int)v.size(); i++) {
        sum += v[i] * k[i];
    }
    return sum <= c;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m >> c;
    for (int i = 1; i <= m; i++) {
        std::cin >> a[i].u >> a[i].v >> a[i].w;
    }
    i64 l = 0, r = 1e9 + 10;
    while (l < r) {
        i64 mid = (l + r) >> 1;
        if (check(mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    std::cout << l << "\n";
    return 0;
}
