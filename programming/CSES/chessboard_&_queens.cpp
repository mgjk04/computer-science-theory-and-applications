#include <bits/stdc++.h>
using namespace std;

bool cols[8], diag1[15], diag2[15]; /* diag1 = /, diag2 = \ */
vector<string> board(8);
int cnt = 0;

void check(int r) {
    if (r == 8) {
        cnt++;
        return;
    }
    for (int c = 0; c < 8; ++c) {
        bool canPlace = board[r][c] == '.' && !cols[c] && !diag1[r+c] && !diag2[7-c+r];
        if (canPlace) {
            cols[c] = diag1[r+c] = diag2[7-c+r] = true;
            check(r + 1);
            cols[c] = diag1[r+c] = diag2[7-c+r] = false;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    for (int r = 0; r < 8; ++r) { cin >> board[r]; }
    check(0);
    cout << cnt;
}
