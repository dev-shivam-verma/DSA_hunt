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
            if (n == 1) {
                cout<<0<<"\n";
            } else {
                

                int op = 0;

                for (int i = n - 2; i >= 0; i--) {
                    while (arr[i] >= arr[i+1] && arr[i] != 0){
                        op++;
                        arr[i] /= 2;
                    }

                    if (arr[i] == 0 &&  arr[i + 1] == 0) {
                        op = -1;
                        break;
                    }
                }
                

                cout<<op<<"\n";
                
            }
            
        }
    return 0;}