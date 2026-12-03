#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+7;
int a[N];

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    int mx;

	    cin>>n;
	    int b[N] ={N};

	    for(int i=1;i<=2*n+1;i+=2){
	        cin>>a[i];
	    }
	    
	    for(int i=2 ; i<=2*n+1 ; i+=2){
	        mx = max(a[i-1],a[i+1]);
	        
	    
	}

}

