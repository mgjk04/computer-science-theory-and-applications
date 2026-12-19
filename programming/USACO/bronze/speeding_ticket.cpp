#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("speeding.in", "r", stdin);
	freopen("speeding.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, M;
    cin >> N >> M;
    int road[100], bessie[100];
    int start = 0;
    for (int i = 0; i < N; ++i) {
        int dist, limit;
        cin >> dist >> limit;
        for (int j = 0; j < dist; ++j) road[start++] = limit;
    }
    start = 0;
    for (int i = 0; i < M; ++i) {
        int dist, speed;
        cin >> dist >> speed;
        for (int j = 0; j < dist; ++j) bessie[start++] = speed;
    }
    int ans = 0;
    for (int i = 0; i < 100; ++i) {
        ans = max(bessie[i] - road[i], ans);
    }
    cout << ans << endl;

    return 0;
}
