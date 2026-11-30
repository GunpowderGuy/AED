#include<bits/stdc++.h>
using namespace::std;

struct DSU {
    // 0-indexed
    int n;
    vector<int> padre;
    vector<int> sizes;

    DSU(int n) : n(n) {
        padre.resize(n);
        sizes.resize(n);
        for (int i = 0; i < n; ++i) {
            sizes[i] = 1;
            padre[i] = i;
        }
    }

    int encontrar(int x) {
        return padre[x] == x ? x : padre[x] = encontrar(padre[x]);
    }

    void unir(int a, int b) {
        a = encontrar(a);
        b = encontrar(b);
        if (a == b) return;
        if (sizes[a] > sizes[b]) swap(a, b);
        padre[a] = b;
        sizes[b] += sizes[a];
    }

    bool mismo_conjunto(int u, int v) {
        return encontrar(u) == encontrar(v);
    }
};

int main() {
    cin.tie(0) -> sync_with_stdio(false);
    int n, q;
    cin >> n >> q;
    DSU Solver(n);
    for (int i = 0; i < q; ++i) {
        string op;
        int u, v;
        cin >> op >> u >> v;
        --u; --v;
        if (op[0] == 'u') {
            Solver.unir(u, v);
        }
        else {
            cout << (Solver.mismo_conjunto(u, v) ? "YES" : "NO") << '\n';
        }
    }
    return 0;
}