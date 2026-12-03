#include <bits/stdc++.h>
using namespace std;


int main (){
   
    vector<int> v(5); //initial size 5
    v.push_back(99);   // we added one more element , now size 6.

    for(int i=0 ; i<v.size();i++){
        cout<<v[i]<<" ";               //if we declare size of vector and dont include value , the it simply 0 value at that index just like array
    }

    cout<<endl<<endl;


    vector<int> vec(10,3);  //iska mtlb 10 size ka array create hua and every index has value = 3.

    vec.push_back(7);

    for(int i=0 ; i<vec.size();i++){
        cout<<vec[i]<<" "; 

}


}



