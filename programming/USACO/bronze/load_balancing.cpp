#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    freopen("balancing.in", "r", stdin); freopen("balancing.out","w", stdout);
    int N, B;
    cin >> N >> B;
    vector<int> x(N), y(N);
    for (int i = 0; i < N; ++i) {cin >> x[i] >> y[i];}
    int M = INT_MAX;
    for (int j = 0; j < N; ++j) {
        int a = x[j] + 1;
        for (int k = 0; k < N; ++k) {
            int b = y[k] + 1;
            int q1 = 0, q2 = 0, q3 = 0, q4 = 0;
            for(int i = 0; i < N; ++i) {
                if (x[i] > a && y[i] > b) ++q1;
                else if (x[i] > a && y[i] < b) ++q2;
                else if (x[i] < a && y[i] < b) ++q3;
                else ++q4;
            }
            M = min(M, max({q1, q2, q3, q4}));
        }
    }
    cout << M;
}
