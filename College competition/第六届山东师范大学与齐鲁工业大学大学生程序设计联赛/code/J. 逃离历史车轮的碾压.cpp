#include <bits/stdc++.h>

using i64 = long long;

struct Dijkstra {
    struct edge {
        int to, next;
        i64 dis;
    };
    std::vector<edge> e;
    std::vector<int> head;
    std::vector<i64> dis;
    std::vector<bool> vis;
    int cnt;
    Dijkstra(int n) {
        init(n);
    }
    void init(int n) {
        cnt = 0;
        head.assign(n + 10, 0);
        vis.assign(n + 10, false);
        dis.assign(n + 10, 1e18);
        e.assign(n + 10, {});
    }
    void add_edge(int u, int v, i64 d) {
        cnt++;
        e[cnt].dis = d;
        e[cnt].to = v;
        e[cnt].next = head[u];
        head[u] = cnt;
    }
    struct node {
        i64 dis;
        int pos;
        bool operator<(const node &x) const {
            return x.dis < dis;
        }
    };
    std::priority_queue<node> q;
    void work(int r, std::vector<int> t) {
        dis[r] = 0;
        q.push({0, r});
        while (not q.empty()) {
            node tmp = q.top();
            q.pop();
            int x = tmp.pos;
            i64 d = tmp.dis;
            if (d != dis[x]) {
                continue;
            }
            for (int i = head[x]; i; i = e[i].next) {
                int y = e[i].to;
                if (dis[y] > dis[x] + e[i].dis and dis[x] + e[i].dis < t[y]) {
                    dis[y] = dis[x] + e[i].dis;
                    q.push({dis[y], y});
                }
            }
        }
    }
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n, m;
    std::cin >> n >> m;
    std::vector<int> t(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> t[i];
    }
    Dijkstra dij(2 * (n + m));
    for (int i = 0; i < m; i++) {
        int u, v, x;
        std::cin >> u >> v >> x;
        dij.add_edge(u, v, x);
        dij.add_edge(v, u, x);
    }
    dij.work(1, t);
    if (dij.dis[n] == 1e18) {
        std::cout << "NO\n";
    } else {
        std::cout << "YES\n" << dij.dis[n];
    }
    return 0;
}
