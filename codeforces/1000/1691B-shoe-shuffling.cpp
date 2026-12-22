#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    ll n;
    cin >> n;
    vl arr(n);
    vl shuffle(n);

    

    for (ll i = 0; i < n; i++) {
        cin>>arr[i];
        shuffle[i] = i + 1;
    }

    if (n == 1) {
        cout<<-1<<"\n";
        return;
    }

    bool shuffle_neccesary = true, shuffle_failed = false;

    for (ll i = 0; i < n - 1; i++) {
        if (arr[i] == arr[i + 1]) {
            ll temp = shuffle[i];
            shuffle[i] = shuffle[i + 1];
            shuffle[i + 1] = temp;
            shuffle_neccesary = false;
        } else if (shuffle_neccesary){
            shuffle_failed = true;
            break;
        } else shuffle_neccesary = true;
    }


    if (shuffle_failed || arr[n-1] != arr[n - 2]) {
        cout<<-1<<" \n";
    } else {
        for (ll i = 0; i < n; i++) {
            cout<<shuffle[i]<<" ";
        }
        cout<<"\n";
    }


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}