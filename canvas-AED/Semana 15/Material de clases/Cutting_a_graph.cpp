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
    int n, m, q;
    cin >> n >> m >> q;
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        // dump para leer aristas
    }
    vector<tuple<int, int, int>> queries;
    for (int i = 0; i < q; ++i) {
        string op;
        int u, v;
        cin >> op >> u >> v;
        --u; --v;
        queries.emplace_back(op[0] == 'c', u, v);
    }
    DSU Solver(n);
    stack<bool> ans;
    for (int i = q - 1; i >= 0; --i) {
        int op, u, v;
        tie(op, u, v) = queries[i];
        if (op == 1) {
            // Cut --> Insert
            Solver.unir(u, v);
        }
        else {
            ans.emplace(Solver.mismo_conjunto(u, v));
        }
    }
    while (not ans.empty()) {
        if (ans.top()) cout << "YES" << '\n';
        else cout << "NO" << '\n';
        ans.pop();
    }
    return 0;
}