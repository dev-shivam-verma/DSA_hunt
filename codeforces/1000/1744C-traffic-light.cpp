#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;

void solve() {
    int n;
    char color;
    cin >> n>> color;
    string s;
    cin>>s;


    int i = -1,j = 0;
    int firstG = -1;

    int max_distance = 0;
    while (j <= n) {
        if (j == n) {
            if (i != -1) {
                max_distance = max(max_distance, n - i + firstG);
            }
        } else {
            if (s[j] == 'g' && firstG == -1 ) firstG = j;
            if (s[j] == color && i == -1) i = j;

            if (s[j] == 'g' && i != -1) {
                max_distance = max(max_distance, j - i);
                i = -1;
            }
        }

        j++;
    }


    cout<< max_distance<< "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}