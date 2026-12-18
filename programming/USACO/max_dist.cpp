#include <bits/stdc++.h>
using namespace std;

int main () {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int N;
    cin >> N;
    vector<int> x(n), y(n);
    for (int &t : x) {cin >> t;}
    for (int &t : y) {cin >> t;}
    int maxsd = 0;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            int xd = x[i] - x[j];
            int yd = y[i] - y[j];
            maxsd = max(maxsd, xd * xd + yd * yd);
        }
    }
    cout << maxsd;
    return 0;
}
