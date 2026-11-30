#include<bits/stdc++.h>
using namespace::std;

const int N = 9;

string s[N];
int candidate[N][N][N + 1];

int get_block_id(int x, int y) {
    int bx = x / 3;
    int by = y / 3;
    return 3 * bx + by;
}

void update(int x, int y, int c, int add) {
    for (int row = 0; row < N; ++row) {
        candidate[row][y][c] += add;
    }
    for (int col = 0; col < N; ++col) {
        candidate[x][col][c] += add;
    }
    int block_id = get_block_id(x, y);
    int sx = (block_id / 3) * 3;
    int sy = (block_id % 3) * 3;
    for (int i = sx; i < sx + 3; ++i) {
        for (int j = sy; j < sy + 3; ++j) {
            candidate[i][j][c] += add;
        }
    }
}

void solve(int x, int y) {
    if (x == N) {
        for (int i = 0; i < N; ++i) {
            cout << s[i] << '\n';
        }
        exit(0);
    }
    if (y == N) {
        solve(x + 1, 0);
        return;
    }
    if (s[x][y] != '.') {
        solve(x, y + 1);
    }
    else {
        for (int c = 1; c <= 9; ++c) {
            if (candidate[x][y][c]) continue;
            s[x][y] = '0' + c;
            update(x, y, c, 1);
            solve(x, y + 1);
            update(x, y, c, -1);
        }
        s[x][y] = '.';
    }
}

int main() {
    cin.tie(0) -> sync_with_stdio(false);
    for (int i = 0; i < N; ++i) {
        cin >> s[i];
        for (int j = 0; j < N; ++j) {
            fill_n(candidate[i][j], N + 1, 0);
        }
    }
    for (int x = 0; x < N; ++x) {
        for (int y = 0; y < N; ++y) {
            if (s[x][y] == '.') continue;
            int c = s[x][y] - '0';
            update(x, y, c, 1);
        }
    }
    solve(0, 0);
    return 0;
}