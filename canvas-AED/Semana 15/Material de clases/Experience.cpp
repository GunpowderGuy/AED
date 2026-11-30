#include<bits/stdc++.h>
using namespace::std;

struct DSU {
    // 0-indexed
    int n;
    vector<int> padre;
    vector<int> sizes;
    vector<int> add;

    DSU(int n) : n(n) {
        padre.resize(n);
        sizes.resize(n);
        add.resize(n);
        for (int i = 0; i < n; ++i) {
            add[i] = 0;
            sizes[i] = 1;
            padre[i] = i;
        }
    }

    int encontrar(int x) {
        return padre[x] == x ? x : encontrar(padre[x]);
    }

    void unir(int a, int b) {
        a = encontrar(a);
        b = encontrar(b);
        if (a == b) return;
        if (sizes[a] > sizes[b]) swap(a, b);
        padre[a] = b;
        sizes[b] += sizes[a];
        add[a] -= add[b];
    }

    void agregar(int u, int X) {
        add[encontrar(u)] += X;
    }

    int get_value(int x) {
        int res = 0;
        while (padre[x] != x) {
            res += add[x];
            x = padre[x];
        }
        return res + add[x];
    }
};

int main() {
    cin.tie(0) -> sync_with_stdio(false);
    int n, q;
    cin >> n >> q;
    DSU Solver(n);
    for (int i = 0; i < q; ++i) {
        string op;
        cin >> op;
        if (op[0] == 'a') {
            int u, v;
            cin >> u >> v;
            --u;
            Solver.agregar(u, v);
        }
        else if (op[0] == 'j') {
            int u, v;
            cin >> u >> v;
            --u; --v;
            Solver.unir(u, v);
        }
        else {
            int u;
            cin >> u;
            --u;
            cout << Solver.get_value(u) << '\n';
        }
    }
    return 0;
}