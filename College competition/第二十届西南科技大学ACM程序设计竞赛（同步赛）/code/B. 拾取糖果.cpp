#include <bits/stdc++.h>

using i32 = int;

double getSlope(std::vector<int>& p1, std::vector<int>& p2) {
    if (p1[0] == p2[0]) {
        return INT8_MAX;
    }
    return static_cast<double>(p2[1] - p1[1]) / (p2[0] - p1[0]);
}

int maxPoints(std::vector<std::vector<int>>& points) {
    if (points.size() <= 2) {
        return points.size();
    }

    int n = points.size();
    int maxCount = 0;

    for (int i = 0; i < n; i++) {
        std::unordered_map<double, int> slopeCount;
        int samePoints = 1;
        int maxPointsOnLine = 0;

        for (int j = i + 1; j < n; j++) {
            if (points[i][0] == points[j][0] and points[i][1] == points[j][1]) {
                samePoints++;
            } else {
                double slope = getSlope(points[i], points[j]);
                slopeCount[slope]++;
                maxPointsOnLine = std::max(maxPointsOnLine, slopeCount[slope]);
            }
        }

        maxCount = std::max(maxCount, maxPointsOnLine + samePoints);
    }

    return maxCount;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    std::vector<std::vector<int>> points(n, std::vector<int>(2));
    for (int i = 0; i < n; i++) {
        std::cin >> points[i][0] >> points[i][1];
    }

    std::cout << maxPoints(points) << "\n";
    return 0;
}
