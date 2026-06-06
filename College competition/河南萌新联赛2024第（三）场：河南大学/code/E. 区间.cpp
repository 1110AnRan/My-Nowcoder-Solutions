#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

constexpr i32 N = 100010;

i32 a[N];

struct Info {
    i32 lc, rc, ls, rs, len, ans;
};

Info operator+(Info a, Info b) {
    Info c = {0, 0, 0, 0, 0};
    c.ans = std::max(a.ans, b.ans);
    if (a.rc == 0 and b.lc == 0) {
        c.ans = std::max(c.ans, a.rs + b.ls);
    }
    c.lc = a.lc, c.rc = b.rc;
    c.ls = a.ls;
    if (a.ls == a.len and a.rc == b.lc) {
        c.ls += b.ls;
    }
    c.rs = b.rs;
    if (b.rs == b.len and a.rc == b.lc) {
        c.rs += a.rs;
    }
    c.len = a.len + b.len;
    return c;
}

struct SegTree {
    struct Node {
        i32 l, r;
        Info info;
    } tr[N << 2];

    void pull(i32 u) {
        tr[u].info = tr[u << 1].info + tr[u << 1 | 1].info;
    }

    void build(i32 u, i32 l, i32 r) {
        tr[u] = {l, r};
        if (l == r) {
            tr[u].info = {a[l], a[l], 1, 1, 1, a[l] == 0};
            return;
        }
        i32 mid = l + r >> 1;
        build(u << 1, l, mid);
        build(u << 1 | 1, mid + 1, r);
        pull(u);
    }

    void modify(i32 u, i32 x) {
        if (tr[u].l == tr[u].r) {
            tr[u].info.lc ^= 1;
            tr[u].info.rc ^= 1;
            tr[u].info.ans ^= 1;
            return;
        }
        i32 mid = tr[u].l + tr[u].r >> 1;
        if (x <= mid) {
            modify(u << 1, x);
        }
        if (x > mid) {
            modify(u << 1 | 1, x);
        }
        pull(u);
    }

    Info query(i32 u, i32 l, i32 r) {
        if (tr[u].l >= l and tr[u].r <= r) {
            return tr[u].info;
        }
        i32 mid = tr[u].l + tr[u].r >> 1;
        if (r <= mid) {
            return query(u << 1, l, r);
        }
        if (l > mid) {
            return query(u << 1 | 1, l, r);
        }
        return query(u << 1, l, r) + query(u << 1 | 1, l, r);
    }
} t;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 n, m;
    std::cin >> n >> m;
    t.build(1, 1, n);
    while (m--) {
        i32 op, x;
        std::cin >> op;
        if (op == 1) {
            std::cin >> x;
            t.modify(1, x);
        } else {
            i32 l, r;
            std::cin >> l >> r;
            std::cout << t.query(1, l, r).ans << "\n";
        }
    }

    return 0;
}
