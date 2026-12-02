#include <bits/stdc++.h>
#include <fstream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream fin("day02.txt");
    string s, colors = "roygbv";
    int steps = 0, temp = 0, r = 0, y = 0, g = 0, v = 0, o = 0;
    fin >> s;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == 'r') r++;
        else if (s[i] == 'o') o++;
        else if (s[i] == 'g') g++;
        else if (s[i] == 'y') y++;
        else if (s[i] == 'v') v++;

        if (s[i] == colors[temp]) {
            steps += 6;
        }
        while (s[i] != colors[temp]) {
            steps++;
            temp++;
            if (temp > 5) {
                temp = 0;
            }
        }
    }
    cout << "Part1: " << steps << "\n";
    cout << "Part2: " << 6 * r + 6 * o + 6 * y + 6 * g + 6 * v - 5;
    return 0;
}
