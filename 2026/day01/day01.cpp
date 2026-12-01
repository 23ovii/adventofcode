#include <bits/stdc++.h>
#include <fstream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream fin("day01.txt");
    int x;
    vector<int> val(1984);
    while (fin >> x) {
        val[x]++;
    }
    int min = -1, min2 = -1, min3 = -1;
    int vmin = 99999, vmin2 = 99999, vmin3 = 99999;

    int max = -1, max2 = -1, max3 = -1;
    int vmax = -1, vmax2 = -1, vmax3 = -1;

    int i = 0;
    for (int x : val) {
        if (x > vmax) {
            vmax3 = vmax2;
            max3 = max2;
            vmax2 = vmax;
            max2 = max;
            vmax = x;
            max = i;
        } else if (x > vmax2) {
            vmax3 = vmax2;
            max3 = max2;
            vmax2 = x;
            max2 = i;
        } else if (x > vmax3) {
            vmax3 = x;
            max3 = i;
        }

        if (x < vmin && x != 0) {
            vmin3 = vmin2;
            min3 = min2;
            vmin2 = vmin;
            min2 = min;
            vmin = x;
            min = i;
        } else if (x < vmin2 && x != 0) {
            vmin3 = vmin2;
            min3 = min2;
            vmin2 = x;
            min2 = i;
        } else if (x < vmin3 && x != 0) {
            vmin3 = x;
            min3 = i;
        }

        i++;
    }
    cout << "Part1: " << max * max2 * max3 << "\n";
    cout << "Part2: " << min * min2 * min3;
    return 0;
}
