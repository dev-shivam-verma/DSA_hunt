#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;


// recursive solution
int f(vector<string> &grid, int x, int y) {
    if (x == 1 && y == 1) return 1; 
    if ( x < 1 || y < 1 || grid[x - 1][y - 1] == '*' ) return 0;

    int left = f(grid, x, y - 1);
    int up = f(grid, x - 1, y);

    return left + up;
}

void solve() {
    int n;
    cin>>n;

    vector<string> grid(n);
    vector<vector<int>> dp(n + 1,vector<int>(n + 1  , 0));

    for (int i = 0; i < n; i++) {
        cin>>grid[i];
    }

    dp[1][1] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (grid[i - 1][j - 1] == '*') {
                dp[i][j] = 0;
            }
            else if (i == 1 && j == 1) {
                dp[i][j] = 1;
            }
            else {
                dp[i][j] = (dp[i - 1][j] + dp[i][j - 1]) % MOD;
            }
        }
    }

    cout<<dp[n][n];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}