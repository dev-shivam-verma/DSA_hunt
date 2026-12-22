#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);

        for (int i=0; i<n; i++)cin>>arr[i];

        int temp; 
        string ans = "YES";

        int i = 0;
        while(i < n){
            
            if (arr[i] != i + 1) {
                temp = arr[i];
                i++;
                break;
            }
            i++;
        }

        
        while(i < n) {
            if (arr[i] != i + 1) {
                if (arr[i] < temp) temp = arr[i];
                else {
                    ans = "NO";
                    break;
                }
            }
            i++;
        }


        cout<<ans<<endl;
    }
return 0;}