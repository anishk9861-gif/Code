#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        
        int n;
        cin>>n;
        string s[n];
        for (int i = 0; i<n ; i++){
            cin>>s[i];
            
            if(s[i] =='A'){ s[i]= 'T';}
            if(s[i] =='T'){ s[i]= 'A';}
            if(s[i] =='G'){ s[i]= 'C';}
            if(s[i] =='C'){ s[i]= 'G';}
            
        }
        
        cout<<s<<endl;
        
        
    }
}


