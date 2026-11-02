#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    string s;
	    cin>>s;
	    string l;
	    cin>>l;
	    
	    int num1 = 0;
	    int num2 = 0;
	    int mx = INT_MIN ;
	    
	    for(int i=0 ; i<n ; i++){
	        for(int j=0;j<m;j++){
	            if(s[i]==l[j]){ num1++; }
	            else { num2++;}
	            mx = max(mx, max(num1,num2));
	        }
	    }
	    
	    cout<<mx<<endl;
	}

}
