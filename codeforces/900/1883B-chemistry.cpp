#include<bits/stdc++.h>
using namespace std;

int main(){

    int t; 
    cin>>t;

    while(t--) {
        int n, k;
        string s;

        cin>>n>>k;
        cin>>s;

        vector<int> hash(28,0);

        for (int i = 0; i < n; i++) {
            hash[s[i] - 'a']++;
        }

        int oddFreq = 0;
        for (int i = 0; i < 28; i++) {
            if (hash[i] % 2 != 0) oddFreq++;
        }

        if (oddFreq > k+1) cout<<"NO\n";
        else cout<<"YES\n";
    }

    return 0;
}