/*draw A
       B C
       D E F
       G H I J*/
#include <iostream>
using namespace std;
int main(){
    char t='A';
    for(int i=0;i<=3;i++){
        for(int j=0;j<=i;j++){
            cout<<t<<" ";
            t++;
        }
        cout<<endl;
    }
}