#include <bits/stdc++.h>
using namespace std;
int main(){

    vector<int> v1 = {1,2,3,4,5};

    vector<int>v2 = v1;  // T.C = O(1)
    v2.push_back(11);    //vector copy kar skte hai pura
    v2.pop_back();  // this removed last value inside vector i.e 11
    v2.push_back(4);
    v1.push_back(3);
    for(int i=0;i<v2.size();i++){
        cout<<v1[i]<<" "<<v2[i]<<endl;
    }

    cout<<endl;
}
