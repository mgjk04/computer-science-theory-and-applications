#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("blocks.in", "r", stdin);
    freopen("blocks.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int N;
    cin >> N;
    int alpha[26] = {};
    for (int i = 0; i < N; ++i) {
        int tcnts[26] = {};
        int bcnts[26] = {};
        string t, b;
        cin >> t >> b;
        for (char c: t) tcnts[c - 'a']++;
        for (char c: b) bcnts[c - 'a']++;
        for (int i = 0; i < 26; ++i) {
            alpha[i] += max(bcnts[i], tcnts[i]);
        }
    }
    for (int i : alpha) cout << i << "\n";
}
