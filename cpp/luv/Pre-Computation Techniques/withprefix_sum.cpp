/*
Given an array a of N integers. Given Q queries and in each
query l and R print sum of array elements from index L to R
(L, R included).

Constraints
1 <= N <= 10^5
1 <= a[i] <= 10^9
1 <= Q <=  10^5

6 
3 6 2 8 9 2
4
2 3
4 6 
1 5
3 6
*/



// #include <bits/stdc++.h>
// using namespace std;
// const int N = 1e5+10;
// int a[N];

// int main(){
//    int n;
//    cin>>n;
//    for(int i=1;i<=n; ++i){
//     cin>>a[i];
//    }
   
//    int q;
//    cin>>q;
//    while(q--){
//     int l,r;
//     cin>>l>>r;
//     long long sum =0;
//     for(int i=l;i<=r;i++){
//         sum+=a[i];
//     }
//     // T.C -> O(N)+O(q*N) = O(N^2)= 10^10   very big , we will reduce it 

//     cout<<sum<<"\n";
//    }
    
 
// }


//prefix sum me hum har index pe pichle indexes ka value add karte jayenge .
// jis se hum easily required sum nikal skenge by approach.


#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int a[N];
int b[N];

int main(){
   int n;
   cin>>n;
   for(int i=1;i<=n; ++i){
    cin>>a[i];
    b[i] = a[i] + b[i-1];
   }
   
   int q;
   cin>>q;
   while(q--){
     
    int l,r;
    cin>>l>>r;
    int sum = b[r]-b[l-1];
    cout<<sum<<endl;
   }

}


   