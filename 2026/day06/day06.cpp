#include <bits/stdc++.h>
#include <fstream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream fin("day06.txt");
    const int M = 2100;
    int a, b;
    static bool link[M][M], alive[M], remove[M];
    char c;
    while (fin >> a >> c >> b) {
        while (true) {
            alive[a] = alive[b] = 1;
            link[a][b] = link[b][a] = 1;
            if (fin.peek() == ',') fin >> c >> b;
            else break;
        }
    }
    for (int round = 0; round < 20; round++) {
        for (int i = 0; i < M; i++) {
            int neighbors = 0;
            for (int j = 0; j < M; j++) {
                if (alive[j] && link[i][j]) neighbors++;
            }
            if (alive[i] && neighbors < 4) {
                remove[i] = 1;
            } else remove[i] = 0;
        }
        for (int i = 0; i < M; i++) {
            if (remove[i]) alive[i] = 0;
        }
    }
    for (int i = 0; i < M; i++) {
        if (alive[i]) cout << i;
    }
    return 0;
}
