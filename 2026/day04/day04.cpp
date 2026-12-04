#include <bits/stdc++.h>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream fin("day04.txt");

    vector<string> v;
    string s, all;
    while (fin >> s) {
        v.push_back(s);
        all += s;
    }
    v.push_back(all);
    long long total = 0;
    int ansAll = 0;
    for (int k = 0; k < v.size(); k++) {
        string &t = v[k];
        int n = t.size();
        int ans = n;
        for (int p = 1; p <= n; p++) {
            vector<char> slot(p, 0);
            bool ok = 1;
            for (int i = 0; i < n && ok; i++) {
                if (t[i] == '?') continue;
                char &c = slot[i % p];
                if (!c) c = t[i];
                else if (c != t[i]) ok = false;
            }
            if (ok) {
                ans = p;
                break;
            }
        }
        if (k == (int)v.size() - 1) ansAll = ans;
        else total += ans;
    }
    cout << "Part1: " << total << "\n";
    cout << "Part2: " << ansAll;
    return 0;
}
