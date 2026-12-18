#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("gymnastics.in", "r", stdin);
    freopen("gymnastics.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int K, N;
    cin >> K >> N;
    vector<vector<int>> games(K, vector<int>(N));
    for (int i = 0; i < K; ++i) {
        for (int &j : games[i]) {cin >> j; j--;}
    }
    int pairs = 0;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (i <= j) continue;
            int better = 0;
            for (int k = 0; k < K; ++k) {
                auto ipos = find(games[k].begin(), games[k].end(), i);
                auto jpos = find(games[k].begin(), games[k].end(), j);
                if (ipos < jpos) {
                    better++;
                }
            }
            pairs += (better == K || better == 0);
        }
    }
    cout << pairs;
}
