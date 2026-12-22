#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;

void solve() {
    int n,x;
    cin>>n>>x;

    vi a(n);
    vi b(n);
    vi c(n);

    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }

    for (int i = 0; i < n; i++) {
        cin>>b[i];
    }

    for (int i = 0; i < n; i++) {
        cin>>c[i];
    }


    int knowledge = 0; 

    int i = 0; 
    while((a[i] | x) == x  && i < n) {
        knowledge |= a[i];
        i++;
    }

    i = 0;  
    while((b[i] | x) == x && i < n) {
        knowledge |= b[i];
        i++;
    }

    i = 0;  
    while((c[i] | x) == x && i < n) {
        knowledge |= c[i];
        i++;
    }

    string ans = knowledge == x? "YES": "NO";

    cout<<ans<<"\n";

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}