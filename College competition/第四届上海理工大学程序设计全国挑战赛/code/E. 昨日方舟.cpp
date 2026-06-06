#include <bits/stdc++.h>

void solve() {
    int dx[] = {0, -1, 0, 0, 1};
    int dy[] = {0, 0, -1, 1, 0};
    std::map<char, int> mp;
    std::map<int, char> rmp;
    std::set<char> st;

    mp['u'] = 1;
    mp['l'] = 2;
    mp['r'] = 3;
    mp['d'] = 4;
    rmp[1] = 'd';
    rmp[2] = 'r';
    rmp[3] = 'l';
    rmp[4] = 'u';
    st.insert('u');
    st.insert('l');
    st.insert('r');
    st.insert('d');

    int n, m, k;
    std::cin >> n >> m >> k;

    auto check = [&](int x, int y) -> bool {
        return x >= 1 and x <= n and y >= 1 and y <= m;
    };

    std::vector g(n + 1, std::vector<char>(m + 1));
    std::vector vis(n + 1, std::vector<int>(m + 1, 0));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int temp;
            std::cin >> temp;
            if (temp) {
                g[i][j] = 'O';
            } else {
                g[i][j] = 'X';
            }
        }
    }

    for (int i = 1; i <= k; i++) {
        int x, y;
        char c;
        std::cin >> x >> y >> c;
        if (g[x][y] != 'O') {
            continue;
        }
        int tx = x + dx[mp[c]], ty = y + dy[mp[c]];
        if (check(tx, ty) and st.count(g[tx][ty])) {
            g[tx][ty] = std::toupper(g[tx][ty]);
            vis[x][y] = -1;
            continue;
        } else {
            g[x][y] = c;
            vis[x][y] = i;
        }

        std::vector<std::pair<int, int>> v;
        for (int j = 1; j <= 4; j++) {
            tx = x + dx[j], ty = y + dy[j];
            if (check(tx, ty) and g[tx][ty] == rmp[j]) {
                v.push_back({vis[tx][ty], j});
            }
        }
        if (v.empty()) {
            continue;
        }
        std::sort(v.begin(), v.end(), std::greater<>());
        tx = x + dx[v[0].second], ty = y + dy[v[0].second];
        g[tx][ty] = 'O';
        g[x][y] = std::toupper(g[x][y]);
        vis[x][y] = -1;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cout << g[i][j];
        }
        std::cout << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 1;
    // std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
