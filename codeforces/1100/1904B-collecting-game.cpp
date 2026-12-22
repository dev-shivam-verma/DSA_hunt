#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n;
    cin >> n;
    vector<vector<ll>> a(n, vector<ll>(2,0));
    vl ans(n);
    for (int i = 0; i < n; i++) {
        cin>>a[i][0];
        a[i][1] = i;
    }

    sort(a.begin(), a.end());

    vl prefix_sum(n,0);
    prefix_sum[0] = a[0][0];

    for (int i = 1; i < n; i++) {
        prefix_sum[i] = prefix_sum[i - 1] + a[i][0];
    }

    int i = 0, j = 0; 
    while (j < n - 1) {
        ans[a[j][1]] += j;

        if (prefix_sum[j] < a[j + 1][0]) {
            while (i <= j) {
                ans[a[i][1]] += j - i;
                i++;
            }
        }

        j++;
    }

    ans[a[j][1]] += j;
    while (i <= j) {
        ans[a[i][1]] += j - i;
        i++;
    }


    for (auto x: ans) {
        cout<<x<< " ";
    }

    cout<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}