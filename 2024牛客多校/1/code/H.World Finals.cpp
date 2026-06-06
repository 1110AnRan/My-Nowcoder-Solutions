#include <bits/stdc++.h>

using i64 = long long;

struct Node {
    std::string s;
    i64 solve, penti;
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<Node> v1(n);
    for (int i = 0; i < n; i++) {
        std::cin >> v1[i].s >> v1[i].solve >> v1[i].penti;
    }
    std::cin >> n;
    std::vector<Node> v2(n);
    for (int i = 0; i < n; i++) {
        std::cin >> v2[i].s >> v2[i].solve >> v2[i].penti;
    }
    std::sort(v1.begin(), v1.end(), [&](const Node &a1, const Node &a2) {
        if (a1.solve == a2.solve) {
            return a1.penti > a2.penti;
        }
        return a1.solve > a2.solve;
    });
    std::sort(v2.begin(), v2.end(), [&](const Node &a1, const Node &a2) {
        if (a1.solve == a2.solve) {
            return a1.penti < a2.penti;
        }
        return a1.solve > a2.solve;
    });

    for (auto i : v1) {
        std::cout << i.s << ' ' << i.solve << ' ' << i.penti << "\n";
    }
    std::cout << "\n";
    for (auto i : v2) {
        std::cout << i.s << ' ' << i.solve << ' ' << i.penti << "\n";
    }
    std::cout << "\n";

    int i1 = 100005, i2 = 100005;
    std::set<std::string> s1, s2, s11, s22;
    for (int i = 0; i < int(v1.size()); i++) {
        if (v1[i].s == "lzr010506") {
            i1 = i;
            continue;
        }
        if (i < i1) {
            s1.insert(v1[i].s);
        } else if (i > i1) {
            s11.insert(v1[i].s);
        }
    }
    for (int i = 0; i < int(v2.size()); i++) {
        if (v2[i].s == "lzr010506") {
            i2 = i;
            continue;
        }
        if (i < i2) {
            s2.insert(v2[i].s);
        } else if (i > i2) {
            s22.insert(v2[i].s);
        }
    }
    int c1 = 0, c2 = 0;
    for (auto t1 : s1) {
        if (s2.find(t1) != s2.end() or s22.find(t1) != s22.end()) {
            c1++;
        }
    }
    for (auto t2 : s2) {
        if (s1.find(t2) != s1.end() or s11.find(t2) != s11.end()) {
            c2++;
        }
    }
    if (i1 - c1 < i2 - c2) {
        std::cout << i1 - c1 + 1;
    } else {
        std::cout << i2 - c2 + 1;
    }

    return 0;
}
