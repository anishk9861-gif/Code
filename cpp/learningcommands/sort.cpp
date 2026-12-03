//how to use sort

//syntax--->  sort( a , a + n )
// a--> array
// n--> size of array
// it will sort i.e write value in increasing order

#include <bits/stdc++.h>
int main(){

int a[5] = {5, 2, 9, 1, 7};
std::sort(a, a + 5);          // a becomes 1 2 5 7 9
std::cout<<a[3];
}

// sort(a, a + n, greater<int>()); 






