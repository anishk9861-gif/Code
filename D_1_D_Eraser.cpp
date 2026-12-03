#include <bits/stdc++.h>
using namespace std;
int main(){


    int t;
    cin>>t;
    while(t--){

        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int min=0;

        for(int i=0;i<s.size(); ){

            bool x = false;

            if(s[i]=='B'){
           
              i+=k;
              min++;
         }

         else i++;
}


      cout<<min<<endl;
}

}