#include <bits/stdc++.h>
using namespace std;

void printvec(vector<int> v){

    cout<<"size : " << v.size()<<endl;

    for(int i=0;i<v.size();i++){

        cout<<v[i]<<" ";
    }
    cout<<endl;
}


int main(){
    double a[10];
    vector<int> v;   // v is container.
    int n;
    cin>>n;

    for(int i=0; i<n ; i++){
        int x;
        cin>>x;
        
        printvec(v);
        v.push_back(x);  // t.c of pushback is O(1)

    }

    printvec(v);
}


//vector is dynamic its size changes.





