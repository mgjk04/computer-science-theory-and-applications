#include <bits/stdc++.h>
using namespace std;

vector<string> strs;
int cnts[26];
string s;

void strgen(const string & curr = "") {
    if (curr.size() == s.size()) {
        strs.push_back(curr);
        return;
    }

    for (int i = 0; i < 26; ++i) {
        if (cnts[i] > 0) {
            cnts[i]--;
            strgen(curr + (char)('a' + i));
            cnts[i]++;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> s;
    for (char c : s) {cnts[c - 'a']++;}
    strgen("");
    cout << strs.size() << '\n';
    for (const string &s : strs) {cout << s << '\n';}
}
