#include <bits/stdc++.h>
using namespace std;
int main(){

    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
         if(s=="101" or s=="100" or s=="10"){
            cout<<"NO"<<endl;
         }
       else if(s[0]=='1' and s[1]=='0'){

            if(s[2]!='0'){
                cout<<"YES"<<endl;
            }

            else cout<<"NO"<<endl;
        }

        else cout<<"NO"<<endl;
    }
}
