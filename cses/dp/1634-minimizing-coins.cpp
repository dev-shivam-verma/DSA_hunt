#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;

void solve() {
    int n,x;
    cin>>n>>x;
    vi coins(n);
    for (int i = 0; i < n; i++) cin>>coins[i];

    vi prev(x + 1, -1);
    vi curr(x + 1,0);

    for(int i = 1; i <= n; i++) {

        for (int j = 0; j <= x; j++) {
            if (j == 0) curr[j] = 0;
            else {
                int result = -1;

                // take
                if (j - coins[i-1] >= 0 && curr[j - coins[i-1]] != -1) {
                    result = curr[j - coins[i-1]] + 1;
                }  

                // not take
                if (result != -1 && prev[j] != -1) {
                    result = min(result, prev[j]);
                } else if (result == -1) result = prev[j];

                curr[j] = result;
            }

            
        }

        prev = curr;
    }

    cout<<curr[x];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  
     solve();

    return 0;
}


