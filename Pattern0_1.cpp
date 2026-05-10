/*
i am using code blocks print pattern using cpp language
pattern print start 0 and start 1

0  1  1  2
1  1  0  2
0  1  1  2
1  1  0  2
0  1  1  2

*/


#include<iostream>
using namespace std;
int main(){
    int a = 1 , b = 2 , k=1;
     for(int j = 1 ; j<=5 ; j++){
       cout<<  1-(j%2)  << "  " << a <<"  "<<   j%2   <<"  "<< b <<endl;
     }
   }




