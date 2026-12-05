#include <algorithm>
#include <bits/stdc++.h>
#include <numeric>
#include <string>
#include <vector>
using namespace std;
int rep (int v, char a, char b) {
    string s = to_string(v);
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == a) s[i] = b;
    }
    return stoi(s);
}
int octal (int v) {
    int r = 0, p = 1;
    while (v) {
        r += (v % 8) * p;
        p *= 10;
        v /= 8;
    }
    return r;
}
int apply (int i, int v) {
    int r = v;
    switch (i) {
        case 0: r =  v * 10 + 5; break;
        case 1: r = v * 7; break;
        case 2: r = v * 6; break;
        case 3: r = rep(v, '1', '9'); break;
        case 4: r = octal(v); break;
        case 5: r = v / 10; break;
        case 6: r = v * 10 + 9; break;
        case 7: r =  v / 2; break;
        case 8: r = rep(v, '0', '8'); break;
    }
    if (r > 9999) return v;
    return r;
}
int solve (int maxSteps) {
    vector<int> all = {0};
    int NB = 9;
    for (int steps = 0; steps < maxSteps; steps++) {
        int n = all.size();
        for (int j = 0; j < n; j++) {
            for (int i = 0; i < NB; i++) {
                all.push_back(apply(i, all[j]));
            }
        }
            sort(all.begin(), all.end());
            all.erase(unique(all.begin(), all.end()), all.end());
            if (all.size() == n) break;
        }
    int count = 0;
    for (int i = 0; i < all.size(); i++) {
        count += all[i];
    } return count;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << "Part1: " << solve(3) << "\n";
    cout << "Part2: " << solve(1000000) << "\n";
    return 0;
}
