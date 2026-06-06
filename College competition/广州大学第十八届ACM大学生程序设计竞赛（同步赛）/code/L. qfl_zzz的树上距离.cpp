#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr int MAXN = 1e5 + 10;

std::vector<int> vec[MAXN];
int f[MAXN][21], mem[MAXN][21], depth[MAXN], first[MAXN], euler[MAXN], lg[MAXN];
int cnt = 0, n;

void dfs(int now, int dep) {
    if (not first[now]) {
        first[now] = ++cnt;
    }
    depth[cnt] = dep;
    euler[cnt] = now;
    for (int i = 0; i < (int)vec[now].size(); i++) {
        if (first[vec[now][i]]) {
            continue;
        }
        dfs(vec[now][i], dep + 1);
        ++cnt;
        depth[cnt] = dep;
        euler[cnt] = now;
    }
}

void RMQ() {
    for (int i = 1; i <= cnt; i++) {
        lg[i] = lg[i - 1] + ((1 << lg[i - 1]) == i);
        f[i][0] = depth[i];
        mem[i][0] = euler[i];
    }
    for (int j = 1; (1 << j) <= cnt; j++) {
        for (int i = 1; i + (1 << j) - 1 <= cnt; i++) {
            if (f[i][j - 1] < f[i + (1 << (j - 1))][j - 1]) {
                f[i][j] = f[i][j - 1];
                mem[i][j] = mem[i][j - 1];
            } else {
                f[i][j] = f[i + (1 << (j - 1))][j - 1];
                mem[i][j] = mem[i + (1 << (j - 1))][j - 1];
            }
        }
    }
}

int ST(int x, int y) {
    int l = first[x], r = first[y];
    if (l > r) {
        std::swap(l, r);
    }
    int k = lg[r - l + 1] - 1;
    if (f[l][k] < f[r - (1 << k) + 1][k]) {
        return mem[l][k];
    } else {
        return mem[r - (1 << k) + 1][k];
    }
}

i64 dis(int x, int y) {
    i64 ret = 0;
    ret += first[x] - first[ST(x, y)];
    ret += first[y] - first[ST(x, y)];
    return ret;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n;
    for (int i = 1; i < n; i++) {
        int u, v;
        std::cin >> u >> v;
        vec[u].push_back(v);
        vec[v].push_back(u);
    }
    dfs(1, 0);
    RMQ();
    i64 ans = 0;
    for (i64 i = 1; i < n; i++) {
        for (i64 j = i + 1; j <= n; j++) {
            ans += std::min(i * j, dis(i, j));
        }
    }
    std::cout << ans * 2 << "\n";
    return 0;
}
