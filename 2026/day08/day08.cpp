#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream fin("day08.txt");
    string s = "spwrnjck";
    long long pwstart = 1680, pwlen = 16, len = pwlen + pwstart - 1, steps = 0;
    for (long long i = 1; s.size() < len; i++) {
        string t = s.substr(i - 1, i);
        reverse(t.begin(), t.end());
        s += t;
    }
    cout << s.substr(pwstart - 1, pwlen);
    return 0;
}
