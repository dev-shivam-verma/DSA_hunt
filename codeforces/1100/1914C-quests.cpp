#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n,k;
    cin >> n>>k;
    vi a(n);
    vi b(n);

    for (int i = 0; i < n; i++) cin>>a[i];
    for (int i = 0; i < n; i++) cin>>b[i];


    int currSum = 0; 
    int maxSum = 0; 
    int maxb = 0;

    for (int i = 0; i < n && i < k; i++) {
        currSum += a[i];
        maxb = max(maxb, b[i]);

        int newSum = currSum + maxb * (k - i - 1);
        maxSum = max(maxSum, newSum);
    }

    cout<<maxSum<< "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}