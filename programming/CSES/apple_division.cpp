#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// using recurrsion O(2^N)
ll mindiff(const vector<ll>& apples, int idx, ll a, ll b){
    int n = apples.size();
    if (idx >= n) {
        return abs(a - b);
    }
    ll elem = apples.at(idx);
    return min(mindiff(apples, idx + 1, a + elem, b), mindiff(apples, idx + 1, a, b + elem));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    vector<ll> apples(N);
    for (ll & p : apples) {cin >> p;}
    cout << mindiff(apples, 0, 0, 0);
}

/* Using bitmask O(N * 2^N)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    vector<ll> apples(N);
    for (ll & p : apples) {cin >> p;}
    ll ans = INT64_MAX;
    for (int perm = 0; perm < (1 << N); ++perm) {
        ll a = 0, b = 0;
        for (int j = 0; j < N; ++j) {
            if ((1 << j) & perm) a += apples[j];
            else b += apples[j];
        }
        ans = min(ans, abs(a-b));
    }
    cout << ans;
}
*/
