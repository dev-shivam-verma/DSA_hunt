#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long st, n; 
        cin>>st>>n;
        long long pos;

        if (st % 2 == 0) {
            pos = 0;
            if (n % 2 == 0) {
                if (n % 4 != 0) pos += 1;
            } else {
                if (n % 4 == 1) pos = -n;
                else pos = n + 1;
            }

            pos += (st - 0);
        }else {
            pos = 1;
            if (n % 2 == 0) {
                if (n % 4 != 0) pos -= 1;
            } else {
                if (n % 4 == 3) pos = -n;
                else pos = n + 1;
            }
            pos += (st - 1);
        }

        cout<<pos<<endl;
    }
return 0;}