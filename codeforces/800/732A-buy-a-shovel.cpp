#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;

void solve() {
    int k,r;
    cin>>k>>r;

    if (r % k == 0) {
        cout<<r/k<<"\n";
        return;
    }

    int tens = 10;

    while ( (tens + r) % k != 0 && tens % k != 0) tens += 10;
    
    int x ;

    if ((tens + r) % k == 0) x = (tens + r) / k;
    else x = tens / k;

    cout<<x<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     solve();

    return 0;
}