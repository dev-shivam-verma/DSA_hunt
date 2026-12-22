#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, k1, k2, q1, q2;
        cin >> a >> b;
        cin >> k1 >> k2;
        cin >> q1 >> q2;

        int pos = 0;

        set<pair<int, int>> qSet;
        set<pair<int, int>> kSet;

        int multipliers[4][2] = {
            {1, 1},
            {1, -1},
            {-1, 1},
            {-1, -1}
        };

        // Positions reachable from queen
        for (int i = 0; i < 4; i++) {
            int x1 = q1 + a * multipliers[i][0];
            int y1 = q2 + b * multipliers[i][1];

            int x2 = q1 + b * multipliers[i][0];
            int y2 = q2 + a * multipliers[i][1];

            qSet.insert({x1, y1});
            qSet.insert({x2, y2});
        }

        // Positions reachable from king
        for (int i = 0; i < 4; i++) {
            int x1 = k1 + a * multipliers[i][0];
            int y1 = k2 + b * multipliers[i][1];

            int x2 = k1 + b * multipliers[i][0];
            int y2 = k2 + a * multipliers[i][1];

            kSet.insert({x1, y1});
            kSet.insert({x2, y2});
        }

        // Count common positions
        for (auto position : kSet) {
            if (qSet.find(position) != qSet.end()) {
                pos++;
            }
        }

        cout << pos << '\n';
    }

    return 0;
}