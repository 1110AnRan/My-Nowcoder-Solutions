#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n, m, p;
    std::cin >> n >> m >> p;
    std::cout << std::fixed << std::setprecision(2);
    std::vector<double> OC(n), KP(m), XW(p);
    double OCsum = 0, KPsum = 0, XWsum = 0;
    for (i32 i = 0; i < n; i++) {
        std::cin >> OC[i];
        OCsum += OC[i];
    }
    for (i32 i = 0; i < m; i++) {
        std::cin >> KP[i];
        KPsum += KP[i];
    }
    for (i32 i = 0; i < p; i++) {
        std::cin >> XW[i];
        XWsum += XW[i];
    }
    double tsum = OCsum + KPsum + XWsum;
    tsum /= 3;
    std::vector<std::pair<double, i32>> v;
    std::vector<double> ans;
    v.push_back({OCsum, 1});
    v.push_back({KPsum, 2});
    v.push_back({XWsum, 3});
    std::sort(v.begin(), v.end());
    if (v[1].first >= tsum) {
        if (v[0].second == 1) {
            ans.push_back(KPsum - tsum);
            ans.push_back(XWsum - tsum);
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(0);
        } else if (v[0].second == 2) {
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(OCsum - tsum);
            ans.push_back(XWsum - tsum);
            ans.push_back(0);
            ans.push_back(0);
        } else if (v[0].second == 3) {
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(OCsum - tsum);
            ans.push_back(KPsum - tsum);
        }
    } else {
        if (v[2].second == 1) {
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(tsum - KPsum);
            ans.push_back(0);
            ans.push_back(tsum - XWsum);
            ans.push_back(0);
        } else if (v[2].second == 2) {
            ans.push_back(tsum - OCsum);
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(0);
            ans.push_back(tsum - XWsum);
        } else if (v[2].second == 3) {
            ans.push_back(0);
            ans.push_back(tsum - OCsum);
            ans.push_back(0);
            ans.push_back(tsum - KPsum);
            ans.push_back(0);
            ans.push_back(0);
        }
    }
    for (auto x : ans) {
        std::cout << x << " ";
    }
    std::cout << "\n";
}

int main() {
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
