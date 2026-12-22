#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n;
    cin >> n;
    
    int x = 1; 

    while (pow(2, x) < n) x++;
    x--;

    for (int i = pow(2,x) - 1; i >= 0; i--) cout<<i<<" ";
    for (int i = pow(2,x); i < n; i++) cout<<i<<" ";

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