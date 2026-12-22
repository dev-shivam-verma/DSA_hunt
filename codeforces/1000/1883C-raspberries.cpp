#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;

        vector<int> arr(n);
        for (int i=0; i<n; i++) cin>>arr[i];

        int ans = INT_MAX;
        for (auto i: arr) {
                if (i % k == 0) ans = 0;
                else ans = min(ans, k - (i % k));
        }

        if (k == 4) {
            int evens = 0;
            for(auto i: arr) {
                if (i % 2 == 0) evens++;
            }

            if (evens >= 2) ans = min(ans, 0);
            else ans = min(ans, 2 - evens);
        } 

        cout<<ans<<endl;
    }
return 0;}