#include <bits/stdc++.h>
using namespace std;
int main(){

    string s[6];
    for(int i=0;i<6;i++){
        cin>>s[i];
    }

    bool x = true;
    for(int i=1;i<6;i++){
        

          if(s[i][0]==s[0][0] or s[i][1]==s[0][1]){
            x = false;
          }

        }

        if(x==false) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
