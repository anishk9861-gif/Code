#include <bits/stdc++.h>
using namespace std;

bool check(string s,string x){

    
    if (x.size() < s.size())
    {
        return false;

    }

    for(int i=0;i<x.size()-s.size()+1;i++){

        if(x.substr(i, s.size()) == s)
        {
            return true;

        }
    }

    return false;

}


int main(){

    int t;
    cin>>t;
    while(t--){

       int n,m;  cin>>n>>m;
        string x;
        cin>>x;
        string s;
        cin>>s;
        int ct=0;
        
        string a[5];

        a[0]=x;
        for(int i=1;i<5;i++){

            a[i] = a[i-1] + a[i];
        }                   



    }

}

