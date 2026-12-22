#include<bits/stdc++.h>
using namespace std;


int main(){
    int t; 
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int arr[n];

        for (int i = 0; i < n; i++) {
            cin>>arr[i];
        }

        if (n % 2 == 0) {
            cout<<"2\n";
            cout<<arr[0]<<" "<<arr[n - 1]<<"\n";
            cout<<arr[0]<<" "<<arr[n - 1]<<"\n";
        } else {
            cout<<"4\n";
            cout<<arr[0]<<" "<<arr[n - 2]<<"\n";
            cout<<arr[0]<<" "<<arr[n - 2]<<"\n";
            cout<<arr[n - 2]<<" "<<arr[n - 1]<<"\n";
            cout<<arr[n - 2]<<" "<<arr[n - 1]<<"\n";
        }
    }
    return 0;
}