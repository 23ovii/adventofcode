// only part1
#include <bits/stdc++.h>
#include <fstream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream fin("day03.txt");
    vector<string> g;
    string line;
    while (getline(fin, line)) {
        if (!line.empty()) g.push_back(line);
    }

    int n = g.size();
    int m = g[0].size();

    long long ans = 0;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (g[r][c] != '#') continue;
            for (int k = 1; r + k < n && c + k < m; k++) {
                if (g[r][c + k] == '#' &&
                    g[r + k][c] == '#' &&
                    g[r + k][c + k] == '#')
                    ans++;
            }
        }
    }
    cout << ans;
    return 0;
}
