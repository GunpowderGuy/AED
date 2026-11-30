#include<bits/stdc++.h>
using namespace::std;

struct DSU {
    // 0-indexed
    int n;
    vector<int> padre;
    vector<int> sizes;
    vector<int> minimum;
    vector<int> maximum;

    DSU(int n) : n(n) {
        padre.resize(n);
        sizes.resize(n);
        minimum.resize(n);
        maximum.resize(n);
        for (int i = 0; i < n; ++i) {
            sizes[i] = 1;
            padre[i] = minimum[i] = maximum[i] = i;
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
        maximum[b] = max(maximum[b], maximum[a]);
        minimum[b] = min(minimum[b], minimum[a]);
    }

    int get_size(int x) {
        return sizes[encontrar(x)];
    }

    int get_minimum(int x) {
        return minimum[encontrar(x)];
    }

    int get_maximum(int x) {
        return maximum[encontrar(x)];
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
        if (op[0] == 'u') {
            int u, v;
            cin >> u >> v;
            --u; --v;
            Solver.unir(u, v);
        }
        else {
            // Obtener min, max, size
            int u;
            cin >> u;
            --u;
            cout << Solver.get_minimum(u) + 1 << " " << Solver.get_maximum(u) + 1 << " " << Solver.get_size(u) << '\n';
        }
    }
    return 0;
}