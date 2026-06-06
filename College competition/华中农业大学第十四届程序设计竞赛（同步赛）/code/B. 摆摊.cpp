#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using u32 = unsigned;
using u64 = unsigned long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> a(3);
    for (auto &v : a) cin >> v;
    sort(a.begin(), a.end());
    swap(a[0], a[1]);
    if (a[0] > a[1] and a[1] < a[2]) {
        cout << a[0] << " " << a[1] << " " << a[2];
    } else {
        cout << -1;
    }
    return 0;
}
