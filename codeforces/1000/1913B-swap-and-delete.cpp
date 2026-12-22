#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string stream;
        cin>>stream;

        int zeros = 0, ones = 0;
        for (auto ch: stream) {
            if (ch == '0') zeros++;
            else ones++;
            
            
            sort(stream);
        }

        for (auto ch: stream) {
            if (zeros == 0 && ch == '1' || ones == 0 && ch == '0') break;
            else {
                if (ch == '0') ones--;
                else zeros--;
            }
        }
        

        cout<<zeros + ones<<endl;
    }
return 0;}