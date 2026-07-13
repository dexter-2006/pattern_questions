//imp
/* 1 2 3 4 5 5 4 3 2 1
   1 2 3 4 * * 4 3 2 1
   1 2 3 * * * * * 2 1
   1 2 * * * * * * 2 1
   1 * * * * * * * * 1
   */
#include <iostream>
using namespace std;
int main(){
    int a,b;
    for(int i=0;i<5;i++){
        a=1;
        for(int j=5-i;j>0;j--){
            cout<<a<<" ";
            a++;
        }
        for(int k=1;k<=i*2;k++){
            cout<<"* ";
        }
        // a-1 krna hoga
        for( b=a-1;b>0;b--){
            cout<<b<<" ";
        }
       cout<<endl;
    }
}