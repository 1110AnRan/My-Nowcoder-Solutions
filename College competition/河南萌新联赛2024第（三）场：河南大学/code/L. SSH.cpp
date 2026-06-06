#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 m, n, q;
    std::cin >> m >> n >> q;
    std::map<std::string, std::string> mp;
    for (i32 i = 0; i < m; i++) {
        std::string pub, pri;
        std::cin >> pub >> pri;
        mp[pri] = pub;
    }
    std::map<std::string, std::vector<std::string>> ipaddress;
    std::map<std::string, std::vector<std::string>> pubs;
    for (i32 i = 0; i < n; i++) {
        std::string ip;
        i32 k;
        std::cin >> ip >> k;
        for (i32 j = 0; j < k; j++) {
            std::string name;
            i32 t;
            std::cin >> name >> t;
            ipaddress[ip].push_back(name);
            for (i32 a = 0; a < t; a++) {
                std::string pub;
                std::cin >> pub;
                pubs[name].push_back(pub);
            }
        }
    }
    for (i32 i = 0; i < q; i++) {
        std::string user, ip, pri;
        std::cin >> user >> ip >> pri;
        bool ok = false;
        for (auto x : ipaddress[ip]) {
            if (x == user) {
                ok = true;
            }
        }
        if (not ok) {
            std::cout << "No\n";
            continue;
        }
        ok = false;
        std::string dst = mp[pri];
        for (auto x : pubs[user]) {
            if (x == dst) {
                ok = true;
            }
        }
        if (not ok) {
            std::cout << "No\n";
        } else {
            std::cout << "Yes\n";
        }
    }

    return 0;
}
