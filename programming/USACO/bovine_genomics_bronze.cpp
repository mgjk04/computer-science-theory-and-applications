#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("cownomics.in", "r", stdin);
    freopen("cownomics.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int N, M;
    cin >> N >> M;
    vector<string> spotty(N);
    vector<string> plain(N);
    for(string &s : spotty) {cin >> s;}
    for(string &s : plain) {cin >> s;}
    int cnt = 0;
    for(int i = 0; i < M; ++i) {
        int spotmask = 0, plainmask = 0;
        for (int j = 0; j < N; ++j) {
            int spotpos = spotty[j][i] - 'A';
            int plainpos = plain[j][i] - 'A';
            spotmask |= 1 << spotpos;
            plainmask |= 1 << plainpos;
        }
        cnt += (spotmask & plainmask) == 0;
    }
    cout << cnt;
}

