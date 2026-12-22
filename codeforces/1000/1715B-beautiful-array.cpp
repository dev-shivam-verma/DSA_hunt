#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;
using vl = vector<long long>;

void solve() {
    ll n,k, b, s;
    cin >> n>>k>>b>>s;
    vl ans(n, 0);

    ll min = k * b; 
    ll max = k * b + (k - 1) * n;

    if (s < min || s > max) {
        cout<<-1<<"\n";
        return;
    }

    ans[0] = k * b;
    ll extra = s - k * b;
    int i = 0;


    while (i < n && extra != 0) {
        if (extra > k - 1) {
            ans[i] += k-1;
            extra -= k-1;
        } else {
            ans[i] += extra;
            extra = 0;
        }

        i++;
    }

    
    for(auto i: ans) {
        cout<<i<<" ";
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