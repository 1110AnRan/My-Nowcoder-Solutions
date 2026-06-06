#include <bits/stdc++.h>

using i32 = int;

i32 n;
std::vector<std::pair<i32, i32>> v;
i32 _set[1005];

i32 Find(i32 x) {
    while (_set[x] > 0) {
        x = _set[x];
    }
    return x;
}

void Union(i32 x, i32 y) {
    x = Find(x);
    y = Find(y);
    if (x != y) {
        _set[x] = y;
    }
}

int main() {
    std::cin.tie(nullptr);
    std::cin >> n;
    i32 _max = -1;
    for (int i = 1; i <= n; i++) {
        i32 x, y;
        std::cin >> x >> y;
        v.push_back({x, y});
        _max = std::max(_max, std::max(x, y));
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (v[i].first == v[j].first or v[i].second == v[j].second) {
                Union(i + 1, j + 1);
            }
        }
    }
    i32 ans = 0;
    for (int i = 1; i <= _max; i++) {
        if (_set[i] > 0) {
            ++ans;
        }
    }
    std::cout << n - 1 - ans << "\n";
    return 0;
}
