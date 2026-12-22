#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for (int i=0; i<n; i++) cin>>arr[i];

        int mx = 0, mn = INT_MAX, maxDiff = 0;


        for (int i=0; i<n; i++) {
            mx = max(mx,arr[i]);
            mn = min(mn,arr[i]);

            if (i == n - 1) maxDiff = max(maxDiff, arr[n - 1]-arr[0]);
            else maxDiff = max(maxDiff, arr[i] - arr[i + 1]);
        }

        maxDiff = max(maxDiff, arr[n - 1]- mn);
        maxDiff = max(maxDiff, mx - arr[0]);

        cout<<maxDiff<<"\n";
    }
return 0;}