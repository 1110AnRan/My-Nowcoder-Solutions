#include <bis/stdc++.h>

using i64 = long long;

int main() {
    i64 a, b, c;
    std::cin >> a >> b >> c;
    bool ok = false;

    if (a == 0) {
        if (c - b == 0) {
            ok = true;
        }
    } else {
        if ((c - b) % a == 0) {
            ok = true;
        }
    }

    if (!ok) {
        if (b == 0) {
            if (c - a == 0) {
                ok = true;
            }
        } else {
            if ((c - a) % b == 0) {
                ok = true;
            }
        }
    }


    if (!ok) {
        if (c == 0) {
            if (a + b == 0) {
                ok = true;
            }
        } else {
            if ((a + b) % c == 0) {
                ok = true;
            }
        }
    }

    std::cout << (ok ? "YES" : "NO") << std::endl;

    return 0;
}