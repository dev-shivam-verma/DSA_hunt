#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

ll gcd(ll a,ll b) {
    if (b == 0) return a;
    return gcd (b, a % b);
}

void solve() {
    ll a,b,k;

    cin>>a>>b>>k;

    ll _gcd = gcd(a,b);
    ll ans = 1; 
    
    if (a/_gcd > k || b/_gcd > k) ans++;

    cout<<ans<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}   