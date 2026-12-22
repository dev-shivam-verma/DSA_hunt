#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n;
    cin >> n;
    string s;
    cin>> s;

    vi hash(26,0);
    int count = 0; 
    int sum = 0;


    for(auto i: s) {
        if (hash[i - 'a'] == 0) {
            hash[i - 'a']++;
            count++;
        }


        sum += count;
    }


    cout<<sum<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}