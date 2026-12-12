#include <bits/stdc++.h>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream fin("day11.txt");
    long long acc = 2026;
    string line;
    string a, op, b, cond, skip;
    long long t;
    while (getline(fin, line)) {
        istringstream ss(line.substr(6));
        ss >> a >> op >> b;
        bool ok = 1;
        if (ss >> skip >> skip >> cond >> t) {
            if (cond == "<") {
                if (acc < t) {
                    ok = 1;
                } else {
                    ok = 0;
                }
            } else {
                if (acc > t) {
                    ok = 1;
                } else {
                    ok = 0;
                }
            }
        }
        if (ok == 0) continue;
        if (a == "acc") {
            acc += stoll(b);
        } else {
            acc = stoll(a) - acc;
        }
    }
    cout << acc;
    return 0;
}
