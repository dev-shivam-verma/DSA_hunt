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

        int count = 0;

        int i = 0;
        while (i < n) {
            while(i < n && arr[i] == 0) i++;
            if (i < n) count++;
            while (i < n && arr[i] != 0) i++;
        }

        cout<<min(count,2)<<"\n";
    }
return 0;}