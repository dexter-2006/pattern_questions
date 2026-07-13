/*draw D
       C D
       B C D
       A B C D
       */
#include <iostream>
using namespace std;
int main(){
    char t='D';
    for(int i=0;i<=3;i++){
        t='D';
    
        //for(int j=0;j<=i;j++){
          t=t-i;
          for(int a=0;a<=i;a++){
            cout<<t<<" ";
            t++;
          }
        //}
        cout<<endl;
    }
}