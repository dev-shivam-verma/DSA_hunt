#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;

void solve() {
    int n;
    cin>>n;

    vi steps(n + 1, 1e9);
    steps[0] = 0;

    for (int i = 1; i <= n; i++) {
        vi digits;
        int temp = i;
        while (temp > 0) {
            digits.push_back(temp % 10);
            temp /= 10;
        }

        int step = 1e9;
        for (int x: digits) {
            step = min(step, steps[i - x] + 1 );
        }

        steps[i] = step;
    }

    cout<<steps[n];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  
     solve();

    return 0;
}