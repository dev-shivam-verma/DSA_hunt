#include <bits/stdc++.h>
using namespace std;

// ---------- Type Aliases ----------
using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
using vll = vector<ll>;

// ---------- Constants ----------
const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;

// ---------- Solve Function ----------
void solve() {
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;

    int max_ans = 0; 
    for (int i = 1; i <= 2; i++) {
        for (int j = 1; j <= 2; j++ ) {
            int ans = 0; 
            int _k = k;
            int idx = n - 1;

            // for l 
            if (i == 1) {
                while (idx >= 0 && s[idx] != 'l') idx--;
                idx--;
            } else {
                if (_k > 0) {
                    idx--;
                    _k--; 
                } else {
                    idx = -1;
                }
            }

            if (idx < 0) continue;

            // for w 
            if (j == 1) {
                while (idx >= 0 && s[idx] != 'w') idx--;
                idx--;
            } else {
                if (_k > 0) {
                    idx--;
                    _k--; 
                } else {
                    idx = -1;
                }
            }

            if (idx < 0) continue; 


            // for o's 

            int not_o = 0; 
            int o = 0; 

            while (idx >= 0) {
                not_o += s[idx] != 'o';
                o += s[idx] == 'o';

                idx--; 
            }

            int total_o = o; 
            total_o += _k >= not_o? not_o: _k;


            if (total_o > 0) {
                ans = 2 + total_o;

                max_ans = max(max_ans, ans);
            }
        }
    }

    cout<<max_ans<<"\n";
}

// ---------- Main Function ----------
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}