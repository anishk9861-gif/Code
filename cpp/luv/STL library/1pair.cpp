#include <bits/stdc++.h>
using namespace std;

int main(){

    pair<int,string> p;     //we can include any datatype here , int , double , float , long long or string.
                            // we assigned container name p
    p = make_pair(2,"abc");


    //  *********ways of making pair*********
    // pair<int,string> p;

    // p = make_pair(2, "abc");       // make_pair
    // p = {2, "abc"};                // curly braces (most common now)
    // pair<int,string> q(2, "abc");  // constructor
    // pair<int,string> r = {2, "abc"}; // initialize at declaration


    cout<<p.first<<" "<<p.second<<endl;


    pair<int,string> &p1 = p;
    p1.second = "abcd";
    cout<<p1.first<<" "<<p1.second<<endl;
     
    int a[]={1,2,3};
    int b[]={2,3,4};

    pair<int,int> p_array[3];
    p_array[0] = {1,2};
    p_array[1] = {2,3};
    p_array[2] = {3,4};

    swap(p_array[0] , p_array[2]);  // easy way to swap an array 

    for(int i=0;i<3;++i){
        cout<<p_array[i].first<<" "<<p_array[i].second<<endl;
    }
}


