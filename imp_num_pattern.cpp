/*       1
       1 2 1 
     1 2 3 2 1
   1 2 3 4 3 2 1    */
#include <iostream>
using namespace std;
int main(){
    int k;
    for(int i=1;i<=4;i++){
        for(int j=1;j<=4-i;j++){
            cout<<"  ";
        }
        for( k=1;k<=i;k++){
            cout<<k<<" ";
        }
        for(int d=i-1;d>=1;d--){
            cout<<d<<" ";
        }
        cout<<endl;
    }
}