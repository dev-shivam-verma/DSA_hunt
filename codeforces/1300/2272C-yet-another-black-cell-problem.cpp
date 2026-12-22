#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;

bool valid_k(vi a, int x, int k) {
    int n = a.size(), last_painted = -1, curr, i = 0;

    while (i < n) {
        curr = a[i];

        if (i != n - 1 && abs(a[i] - a[i + 1]) <= k) {
            last_painted = a[i + 1];
        } else if (curr != last_painted) {
            if (x > 0) {
                if (i == n - 1) break;
                
                if (abs((a[i] + k) - a[i + 1]) <= k) last_painted = a[i + 1];
                else last_painted = a[i];
                x--;
            } else return false;
        }

        i++;


    }

    return true;
}
void solve() {
    int n,x;
    cin>>n>>x;

    vi a(n);
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }

    int i = 1, j = 1e9;
    int lowest_k;
    while (i <= j) {
        int mid = i + (j - i) / 2;

        if (valid_k(a,x, mid)) {
            j = mid - 1;
            lowest_k = mid;
        } else {
            i = mid + 1;
        }
    }

    cout<<lowest_k<<"\n";

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}