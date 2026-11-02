/*GIVEN T TEST CASES and in each test case a number N . Print its factorial for
  each test case %M
  where M = 10^9 + 7
  
  constraints
  1 <= T <= 10^5
  1 <= N <= 10^5
  */



  // #include <bits/stdc++.h>
  // using namespace std;
  // const int M = 1e9+7;
  // int main(){

  //   int t;
  //   cin>>t;
  //   while(t--){
  //       int n;
  //       cin>>n;
  //       long long fact = 1;
  //       for(int i = 2 ; i<=n ; i++){
  //         fact = (fact*i)%M;
  //       }
  //       cout<<fact<<endl;
  //   }
  // }     

  //time complexity here
  //o(t*n) = 10^10 (maximum iterations) . (because maximum input of t and n is 10^n)
  //here we will have to calculate each factorial again and again , which increases time compleixity.
  // better approach.

  #include <bits/stdc++.h>
  using namespace std;
  const int M = 1e9+7;
  const int N = 1e5 + 10;    //new
  long long fact[N];         //new


  int main(){

    fact[0] = fact[1] = 1;
    for(int i = 2; i<N;i++){
      fact[i] = fact[i-1]*i;
    }
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<fact[n]<<endl;
        }
    }
  
    //new complexity
    //o(n) + O(t) =~ 0(n) = 10^5
    //humne har ek testcase me alag se value nahi nikali , humne pehle se pre compute kiya , pehle se sab solve krke rakha hai and loop me bas value leli.

    
