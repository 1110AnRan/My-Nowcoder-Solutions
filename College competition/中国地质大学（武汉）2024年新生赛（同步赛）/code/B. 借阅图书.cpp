#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::map<int, int> reading, recording;
    std::map<int, std::vector<int>> reservations;
    for (int i = 1; i <= 1005; i++) {
        reading[i] = -1;
        recording[i] = -1;
    }

    std::vector<int> stk;
    stk.resize(n);
    std::iota(stk.begin(), stk.end(), 1);

    int cur = 1;

    for (int i = 0; i < m; i++) {
        int day;
        std::string op;
        std::cin >> day >> op;
        if (day >= cur) {
            for (int i = cur; i <= day; i++) {
                if (reservations[i].size() >= 0) {
                    for (int j = 0; j < reservations[i].size(); j++) {
                        recording[reservations[i][j]] = -1;
                        if (stk.size() == 0) {
                            reading[reservations[i][j]] = -1;
                        } else {
                            reading[reservations[i][j]] = stk.back();
                            stk.pop_back();
                        }
                    }
                }
            }
        }
        cur = day + 1;
        if (op == "RESERVE") {
            int id, d;
            std::cin >> id >> d;
            if (reading[id] != -1 or recording[id] > day) {
                std::cout << 0 << "\n";
            } else {
                recording[id] = day + d;
                reservations[day + d].push_back(id);
                std::cout << 1 << "\n";
            }
        } else if (op == "QUERY") {
            int id;
            std::cin >> id;
            if (reading[id] != -1) {
                std::cout << reading[id] << "\n";
            } else {
                std::cout << 0 << "\n";
            }
        } else if (op == "RETURN") {
            int id;
            std::cin >> id;
            if (reading[id] != -1) {
                std::cout << reading[id] << "\n";
                stk.push_back(reading[id]);
                reading[id] = -1;
            } else {
                std::cout << 0 << "\n";
            }
        } else {
            int id;
            std::cin >> id;
            if (reading[id] == -1 and (recording[id] == -1 or recording[id] <= day) and stk.size()) {
                std::cout << stk.back() << "\n";
                reading[id] = stk.back();
                stk.pop_back();
            } else {
                std::cout << 0 << "\n";
            }
        }
    }

    return 0;
}
