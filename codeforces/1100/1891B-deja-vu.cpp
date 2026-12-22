#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n,q;
    cin >> n>>q;
    vl a(n);
    vi x(q);

    for (int i = 0; i < n; i++) cin>>a[i];
    for (int i = 0; i < q; i++) cin>>x[i];

    int prev = 31;

    for(int i = 0; i < q; i++ ){
        int xi = x[i];

        if (xi >= prev) continue;
        prev = xi;

        for (int j = 0; j < n; j++ ){
            if (a[j] % (1LL << xi) == 0 ){
                a[j] += (1LL << xi)/2;
            }
        }
    }



    for (auto i: a) {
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