#include<bits/stdc++.h>
using namespace std;


int main(){
    int t; 
    cin>>t;

    while(t--) {
        int a, b, n;
        cin>>a>>b>>n;

        long long maxTime = 0; 
        for(int i = 0; i < n; i++) {
            int tool;
            cin>>tool;

            if (tool >= a - 1) maxTime += a - 1;
            else maxTime += tool;
        }

        cout<<maxTime + b<< "\n";       
    }
    return 0;
}