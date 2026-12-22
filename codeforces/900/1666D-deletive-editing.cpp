#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s,t;
        cin>>s>>t;

        int n = size(s), m = size(t);
        vector<int> map(26, 0);
        for (int i=0; i<m; i++) {
            map[t[i] - 'A']++;
        }

        int i = n - 1, j = m - 1;
        string ans;

        
        
        while (i >= 0 && j >= 0) {
            while (i >= 0 && s[i] != t[j]) {
                if (map[s[i] - 'A'] != 0) {
                    i = -1;
                }
                i--;
            }

            if (i >= 0) {
                map[t[j] - 'A']--;
                i--;
                j--;
            }            
        }

        if (j >= 0) ans = "NO";
        else ans = "YES";

        cout<<ans<<"\n";
    }
return 0;}