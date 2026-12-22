#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;

long long gcd(long long a, long long b) {
    if (b == 0) return a;

    return gcd(b, a % b);
}

void solve() {
    int n;
    cin >> n;
    ll a,b;

    ll fac = 2;
    bool flag = false;

    while (fac <= sqrt(n)) {
        if (n % fac == 0) {
            flag = true;
            break;
        }

        fac++;
    }

    if (flag) {
        a = n/fac;
        b = n - a;
    } else {
        a = 1;
        b = n - 1;
    }


    cout<<a<<" "<<b<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}